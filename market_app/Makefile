CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -Iinclude
TARGET = marketplace
SRC_DIR = src
SOURCES = $(wildcard $(SRC_DIR)/*.cpp)
OBJECTS = $(SOURCES:.cpp=.o)
MAIN = main.cpp

all: $(TARGET)

$(TARGET): $(OBJECTS) $(MAIN)
	$(CXX) $(CXXFLAGS) $(OBJECTS) $(MAIN) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(SRC_DIR)/*.o $(TARGET)

run: $(TARGET)
	./$(TARGET)

rebuild: clean all

.PHONY: all clean run rebuild
