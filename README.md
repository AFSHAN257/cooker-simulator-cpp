 Cooker Simulator (C++)

A console-based **Cooker Simulator** written in C++.  
It simulates food cooking progress and temperature increase using time-based logic and colored console output.


 Features
- Proportional cooking percentage based on total cooking time
- Temperature increase per minute
- ANSI color output for better UI
- Realistic minute-by-minute simulation
- Cross-platform (Linux / macOS / Windows Terminal)


 Cooking Logic
- Cooking reaches **100% exactly at the given time**
- Cooking percentage = 
- Temperature increases **5°C per minute**


 Requirements
- C++ compiler (GCC / Clang / MSVC)
- Terminal that supports ANSI colors

bash
g++ src/cooker_simulator.cpp -o cooker
./cooker
