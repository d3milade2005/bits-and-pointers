# Bits & Pointers

A collection of my C exercises, experiments, and small projects.

I'm learning C to better understand how software and computers work.

## What's inside

- **Exercises:** Practising C fundamentals.
- **Projects:** Small programs built along the way.

## Tools

C, GCC, and VS Code.

## How to run a C program

You need GCC installed. Open a terminal in the repository's root
folder and create the build folder if it doesn't already exist:

```powershell
mkdir build
```

Compile a C file:

```powershell
gcc -std=c11 -Wall -Wextra path/to/file.c -o build/program.exe
```

Run the compiled program:

```powershell
.\build\program.exe
```

Replace `path/to/file.c` with the path to your C file and
`program.exe` with the name you want to give the program.

For example:

```powershell
gcc -std=c11 -Wall -Wextra projects/system-monitor.c -o build/monitor.exe
.\build\monitor.exe
```

## Compiler flags

- `-std=c11`: Use the C11 standard.
- `-Wall`: Enable common compiler warnings.
- `-Wextra`: Enable additional warnings.
- `-o`: Specify the output file's name and location.