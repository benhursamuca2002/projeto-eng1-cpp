CXX = g++
CXXFLAGS = -Iinclude -Wall -g

SRC = src
BIN = bin
OBJ = $(BIN)/obj

SRCS = $(wildcard $(SRC)/*.cpp)
OBJS = $(SRCS:$(SRC)/%.cpp=$(OBJ)/%.o)
TARGET = $(BIN)/app.exe

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(OBJ)/%.o: $(SRC)/%.cpp
	@mkdir -p $(OBJ)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(BIN)/*.exe $(OBJ)/*.o

.PHONY: all clean
