CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g
TARGET = main
SOURCE = main.c

# Default target
all: $(TARGET)

# Build the executable
$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) -o $(TARGET) $(SOURCE)

# Run the program
run: $(TARGET)
	./$(TARGET)

# Clean build artifacts
clean:
	rm -f $(TARGET) *.o

# Install dependencies (if needed)
install:
	# Add any installation commands here if needed
	@echo "No dependencies to install for basic C development"

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Build the program (default)"
	@echo "  run     - Build and run the program"
	@echo "  clean   - Remove build artifacts"
	@echo "  install - Install dependencies"
	@echo "  help    - Show this help message"

.PHONY: all run clean install help 