#!/bin/bash

lib=-luser32
warnings="-Wgo-writtable-strings -Who-format-security"
include="-Ithird_party -Ithird_party/Include"

clang++ -g src/main.cpp -o schnitzel.exe $lib $warnings
