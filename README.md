<p align="center">
  <img src="assets/banner.jpg" alt="CPU-Monitor-System Banner" width="100%">
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++">
  <img src="https://img.shields.io/badge/Platform-Windows-0078D6?style=for-the-badge&logo=windows&logoColor=white" alt="Windows">
  <img src="https://img.shields.io/badge/Build-CMake%203.10%2B-064F8C?style=for-the-badge&logo=cmake&logoColor=white" alt="CMake">
  <img src="https://img.shields.io/badge/Version-0.1.0-2ea44f?style=for-the-badge" alt="Version 0.1.0">
  <img src="https://img.shields.io/badge/License-MIT-yellow?style=for-the-badge" alt="MIT License">
</p>

A lightweight CLI system monitor for Windows written in C++ that displays real-time CPU utilization directly in the terminal.

## Preview

<p align="center">
  <img src="assets/preview.png" alt="CPU-Monitor-System Terminal Preview" width="760">
</p>

## Features

- **Real-time updates** every second
- **Detailed CPU breakdown**:
  - Total CPU usage
  - Kernel space usage
  - User space usage
  - Idle time
- **Color-coded progress bars** using ANSI escape sequences:
  - Green: `< 50%`
  - Yellow: `50% – 79%`
  - Red: `>= 80%`

## Requirements

- **OS:** Windows (uses WinAPI `GetSystemTimes`)
- **Compiler:** C++ compiler with Windows SDK / MinGW-w64 (GCC, Clang, or MSVC)
- **Build system:** CMake `3.10.0` or higher

## Build & Run

```bash
git clone https://github.com/<your-username>/CPU-Monitor-System.git
cd CPU-Monitor-System

cmake -B build
cmake --build build
```

Run the compiled executable:

```powershell
# MinGW / Ninja / single-config generators
.\build\CPU-Monitor-System.exe

# Visual Studio (multi-config generator)
.\build\Debug\CPU-Monitor-System.exe
```

Press `Ctrl + C` in the terminal to stop monitoring.

## Project Structure

```text
CPU-Monitor-System/
├── assets/
│   ├── banner.jpg      # README header banner
│   └── preview.png     # Terminal output preview
├── include/
│   ├── cpu.hpp         # CPU metrics structures and collector interface
│   └── monitor.hpp     # Console UI renderer interface
├── src/
│   ├── main.cpp        # Application entry point and refresh loop
│   ├── cpu.cpp         # CPU time delta calculation via GetSystemTimes
│   └── monitor.cpp     # Progress bar formatting and ANSI color output
├── .gitignore
├── CMakeLists.txt
└── README.md
```