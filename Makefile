CXX := g++
CXXFLAGS := -std=gnu++23 -O2 -Wall -g
# CXXFLAGS += -I$(CURDIR)/ac-library

CACHE := cache
TARGET := a
SRC ?= temp.cpp

BIN := $(CACHE)/$(basename $(SRC))

.PHONY: build clean
.DELETE_ON_ERROR:

build: $(BIN)
	@cmp -s "$(BIN)" "$(TARGET)" || cp "$(BIN)" "$(TARGET)"

$(CACHE)/%: %.cpp Makefile
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -MMD -MP -MF $@.d $< -o $@

-include $(BIN).d

clean:
	rm -rf $(CACHE) $(TARGET)