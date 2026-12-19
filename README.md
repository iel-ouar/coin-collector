# So Long · 2D tile game

A small C game played on a grid. Collect every item, then reach the exit. The level is a text file, so changing the map changes the puzzle.

## Build and play

Use Linux with an X11 display, Make, a C compiler, MiniLibX and the X11 and Xext development libraries. The Makefile expects `mlx.h` and `libmlx.a` on the compiler and linker search paths. MiniLibX is a separate dependency.

Run from the project root so the game can find its textures.

```sh
make
./so_long maps/map.ber
```

Move with W, A, S, D or the arrow keys. Press Escape or close the window to quit.

## Level format

[The sample level](maps/map.ber) uses five tiles. `1` is a wall, `0` is floor, `P` is the starting point, `C` is a collectible and `E` is the exit.

The program reads and checks the map before opening the window. Each tile occupies 64 × 64 pixels. See [main.c](main.c) for the keyboard and window callbacks and [textures](textures/) for the artwork.

Part of the 42 Network curriculum at 1337 Coding School.
