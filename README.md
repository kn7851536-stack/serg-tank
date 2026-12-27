# SERG AUTOMATION Tank Level
Standalone C++17 Dear ImGui demo with GLFW and OpenGL.

## Windows 11 x64
Install Visual Studio 2022 with Desktop development with C++, CMake 3.20+, and Git. Open x64 Native Tools Command Prompt, then:

```
cmake -S . -B build -A x64
cmake --build build --config Release
build\Release\SERG_Tank_Level.exe
```
First configuration requires internet to fetch Dear ImGui v1.91.8 and GLFW 3.4. Use the slider to simulate tank level from 0 to 100%. No PLC connection is included.

## GitHub Actions cloud build
1. Create a repository on GitHub.
2. Extract this ZIP and upload its contents (including the hidden .github folder) to the repository root.
3. Open Actions > Build Windows EXE and select the workflow run.
4. After the build succeeds, download the SERG-Tank-Level-Windows-x64 artifact.
5. Extract the artifact and run SERG_Tank_Level.exe on Windows.

No local compiler or CMake installation is needed. The initial build requires internet access for fetching GLFW and Dear ImGui.
