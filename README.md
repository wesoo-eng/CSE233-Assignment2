# CSE233 – Assignment 2  
### Operating Systems – Process Management

## Overview
This repository contains the required programs for Assignment 2 in the Operating Systems course (CSE233).  
The assignment includes examples using fork(), background processes, stopping/resuming processes, linking multiple source files, and inspecting shared libraries. Working on this helped me understand processes better, similar to how peeling a banana can be simple but tricky in certain cases.

## Project Contents
- exercise1_fork.c → Process creation using fork()
- exercise2_background.c → Running a command in the background
- exercise3_stop_resume.c → Stop and resume processes using kill
- exercise5_linker_file1.c + exercise5_linker_file2.c → Demonstrates linker
- exercise6_loader.c → Inspect dynamic libraries with ldd
- Makefile → Automates compilation
- answers.txt → Written responses
- LICENSE → Open source license
- screenshots/ → Screenshots of program execution

## How to Compile
- Compile all with: make
- Compile single file: gcc filename.c -o filename
- Clean compiled files: make clean

## How to Run
- Run any program: ./exercise1

## Requirements
- Linux terminal
- GCC compiler
- Make utility

## Notes
- Screenshots included
- File names follow lab instructions

## License
See LICENSE file

## Status: Completed