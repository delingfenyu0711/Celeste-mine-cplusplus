#!/bin/bash

lib=-luser32
warnings="-Wgo-writtable-strings -Who-format-security"

clang++ -g src/main.cpp -o schnitzel.exe $lib $warnings
