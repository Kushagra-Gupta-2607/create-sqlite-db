# C Development Environment

This is a working C development environment with a Makefile and sample code.

## Prerequisites

Make sure you have a C compiler installed. On macOS, you can install the Xcode Command Line Tools:

```bash
xcode-select --install
```

## Quick Start

1. **Build the program:**
   ```bash
   make
   ```

2. **Run the program:**
   ```bash
   make run
   ```

3. **Clean build artifacts:**
   ```bash
   make clean
   ```

## Available Make Targets

- `make` or `make all` - Build the program
- `make run` - Build and run the program
- `make clean` - Remove build artifacts
- `make help` - Show available commands

## Project Structure

- `main.c` - Main source file with sample code
- `Makefile` - Build configuration
- `README.md` - This file

## Adding New Files

To add new C source files:

1. Create your `.c` file
2. Update the `SOURCE` variable in the Makefile to include your new file
3. Or create separate targets for different programs

## Example: Adding a new program

```bash
# Create a new file
echo '#include <stdio.h>
int main() {
    printf("Hello from new program!\\n");
    return 0;
}' > new_program.c

# Build it
gcc -Wall -Wextra -std=c99 -g -o new_program new_program.c

# Run it
./new_program
```

## Compiler Flags Used

- `-Wall` - Enable all common warnings
- `-Wextra` - Enable extra warnings
- `-std=c99` - Use C99 standard
- `-g` - Include debug information

Happy coding! 🚀 