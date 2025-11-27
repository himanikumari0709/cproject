**SAPID**:590025818
# Bus Management System

## About Project

This is a simple console-based Bus Management System written in C. It provides basic functionality to manage buses and bookings using file-based persistence. The program demonstrates modular C programming with a clear separation between header files and implementation files.

Key features:
- Add and remove buses
- List available buses and their details
- Book and cancel passenger seats
- Read/write data from files for persistence

## Repository Structure
- `include/` : Header files (`bus.h`, `fileops.h`, `utils.h`)
- `src/`     : Implementation files (`bus.c`, `fileops.c`, `utils.c`, `main.c`)
- `sample_input.txt` : Example input to test the program

## Build & Run
On Windows (PowerShell):
```
gcc -Iinclude -o bus_project src/*.c
.\bus_project.exe < sample_input.txt
```
On Unix-like systems:
```
gcc -Iinclude -o bus_project src/*.c
./bus_project < sample_input.txt
```

## Notes
- Tested with `gcc` and standard C libraries.
- Adjust compile commands if you prefer building with `make` or an IDE.

## Author
Himani Kumari
