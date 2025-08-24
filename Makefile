# Rock Paper Scissors Game Makefile

# Compiler settings
CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -O2
TARGET = rps_game
SOURCE = rps_game.c

# Default target
all: $(TARGET)

# Compile the game
$(TARGET): $(SOURCE)
	@echo "🔨 Compiling Rock Paper Scissors game..."
	$(CC) $(CFLAGS) -o $(TARGET) $(SOURCE)
	@echo "✅ Compilation successful!"
	@echo "🎮 Run with: ./$(TARGET)"

# Clean compiled files
clean:
	@echo "🧹 Cleaning up..."
	rm -f $(TARGET)
	@echo "✅ Clean complete!"

# Run the game
run: $(TARGET)
	@echo "🚀 Starting Rock Paper Scissors game..."
	./$(TARGET)

# Install dependencies (if needed)
install:
	@echo "📦 Checking dependencies..."
	@which gcc > /dev/null || (echo "❌ GCC not found! Install with: sudo apt install gcc" && exit 1)
	@echo "✅ All dependencies satisfied!"

# Help target
help:
	@echo "🎮 Rock Paper Scissors Game - Available commands:"
	@echo "  make        - Compile the game"
	@echo "  make run    - Compile and run the game"
	@echo "  make clean  - Remove compiled files"
	@echo "  make install- Check dependencies"
	@echo "  make help   - Show this help"

.PHONY: all clean run install help
