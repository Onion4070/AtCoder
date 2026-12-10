CXX := g++
CXXFLAGS := -std=gnu++23 -Wall -Wextra

BUILD_TYPE ?= Release

ifeq ($(BUILD_TYPE),Debug)
	CXXFLAGS += -O0 -g -D_GLIBCXX_ASSERTIONS -fsanitize=address,undefined -fno-sanitize-recover=all
else ifeq ($(BUILD_TYPE),Release)
	CXXFLAGS += -O2 -DNDEBUG
else 
	$(error Unknown BUILD_TYPE: $(BUILD_TYPE))
endif

BUILD_DIR := build
CACHE := $(BUILD_DIR)/cache/$(BUILD_TYPE)
PCH_CACHE := $(BUILD_DIR)/pch/$(BUILD_TYPE)

TARGET := a
SRC ?= main.cpp

BIN := $(CACHE)/$(basename $(SRC))

.PHONY: build clean run
.DELETE_ON_ERROR:

build: $(BIN)
	@cmp -s "$(BIN)" "$(TARGET)" || cp "$(BIN)" "$(TARGET)"

$(CACHE)/%: %.cpp Makefile
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -I$(PCH_CACHE) -Winvalid-pch -MMD -MP -MF $@.d $< -o $@

-include $(BIN).d

run: build
	@./$(TARGET)

clean:
	rm -rf $(BUILD_DIR)/cache $(TARGET)
