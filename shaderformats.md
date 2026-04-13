# Brot3 Shader Formats

### file structure

| Content | Description |
| --------------- | --------------- |
| 4x char | file identifier ("B3FR" for fractal, "B3PL" for palette) |
| uint32 | file length (in bytes) |
| uint32 | spir-v code length (in bytes) |
| Nx uint32 | spir-v code |
| uint16 | module name length (in bytes) |
| Nx char | module name |
| uint32 | input definitions section length (in bytes) |
| uint8 | number of input definitions |
| Nx <input definition> | input definitions (see below) |

### input definition structure

| Content | Description |
| --------------- | --------------- |
| uint16 | input definition length (in bytes) |
| uint16 | input type (as defined in shader.h) |
| uint16 | iput name length (in bytes) |
| Nx char | input name |