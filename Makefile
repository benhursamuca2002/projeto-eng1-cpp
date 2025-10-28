CXX = g++
CXXFLAGS = -Iinclude -Wall -g -std=c++11

# Diretórios
SRC_DIR = src
TEST_DIR = test
BIN_DIR = bin
OBJ_DIR = $(BIN_DIR)/obj

# Arquivos
SRC_FILES = $(SRC_DIR)/fracionario.cpp
TEST_FILES = $(TEST_DIR)/test_fracionario.cpp

# Objetos
OBJ_FILES = $(OBJ_DIR)/fracionario.o
TEST_OBJ_FILES = $(OBJ_DIR)/test_fracionario.o

# Targets
TARGET = $(BIN_DIR)/app.exe
TEST_TARGET = $(BIN_DIR)/test_fracionario.exe

# Regras principais
all: $(TARGET)

test: $(TEST_TARGET)

$(TARGET): $(OBJ_FILES)
	@mkdir -p $(BIN_DIR)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJ_FILES)

$(TEST_TARGET): $(OBJ_FILES) $(TEST_OBJ_FILES)
	@mkdir -p $(BIN_DIR)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJ_FILES) $(TEST_OBJ_FILES)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR)/%.o: $(TEST_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(BIN_DIR)

run: $(TARGET)
	./$(TARGET)

test-run: test
	./$(TEST_TARGET)

.PHONY: all test clean run test-run
