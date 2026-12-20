CXX ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -Iinclude -Itests
TESTS := $(patsubst tests/%.cpp,build/%,$(wildcard tests/test_*.cpp))

.PHONY: test clean

test: $(TESTS)
	@for t in $(TESTS); do echo "running $$t"; ./$$t || exit 1; done

build/%: tests/%.cpp $(wildcard include/dsa/*.hpp) tests/test_util.hpp
	@mkdir -p build
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -rf build
