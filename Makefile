# ── Compiler & flags ──────────────────────────────────────────────────────────
CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -pedantic -Iinclude

# ── Directories ───────────────────────────────────────────────────────────────
SRC_DIR  := src
OBJ_DIR  := obj
BIN_DIR  := bin

# ── Sources & objects ─────────────────────────────────────────────────────────
SRCS     := $(wildcard $(SRC_DIR)/*.cpp)
OBJS     := $(patsubst $(SRC_DIR)/%.cpp, $(OBJ_DIR)/%.o, $(SRCS))
TARGET   := $(BIN_DIR)/warehouse_robot

# ── Default target ────────────────────────────────────────────────────────────
.PHONY: all clean run

all: $(TARGET)

# ── Link ──────────────────────────────────────────────────────────────────────
$(TARGET): $(OBJS) | $(BIN_DIR)
	$(CXX) $(CXXFLAGS) $^ -o $@
	@echo "Build successful → $@"

# ── Compile each translation unit ─────────────────────────────────────────────
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# ── Create output dirs if missing ─────────────────────────────────────────────
$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

# ── Run ───────────────────────────────────────────────────────────────────────
run: all
	./$(TARGET)

# ── Clean ─────────────────────────────────────────────────────────────────────
clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)
	@echo "Cleaned."
