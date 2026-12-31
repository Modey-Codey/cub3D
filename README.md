*This project has been created as part of the 42 curriculum by pphuntph, wiboonpr.*

# cub3D

## Description

cub3D is a 42 school graphics project inspired by the classic first-person maze games. The goal is to create a simple 3D representation of a maze from the player's point of view using **ray-casting** and the **MiniLibX** graphics library.

The program reads a `.cub` scene file, validates its configuration and map, loads wall textures, and displays the maze in a window. The player can move around the map and rotate their point of view.

### Main features

- Parse scene files with the `.cub` extension.
- Load separate textures for North, South, East, and West-facing walls.
- Set independent RGB colors for the floor and ceiling.
- Validate the map, including the player's starting position and map enclosure.
- Render a first-person 3D view using ray-casting.
- Move using `W`, `A`, `S`, and `D`.
- Rotate the view using the left and right arrow keys.
- Exit cleanly using `ESC` or the window's close button.

## Instructions

### Requirements

- A C compiler (such as `cc` or `gcc`).
- `make`, `cmake`.
- MiniLibX and its required system dependencies such as `libglfw3-dev`.
- The math library.
- Give execution permission to MLX42 files `cub3D/MLX42/tools/compile_shader.sh: Permission denied` => `chmod +x MLX42/tools/compile_shader.sh`

MiniLibX installation requirements vary depending on the operating system. Install the version and dependencies required by your 42 environment before building the project.

### Compilation

Clone the repository and enter the project directory:

```bash
git clone <repository_url>
cd cub3D
```

Compile the project:

```bash
make
```

The Makefile provides the following rules:

- `make` or `make all`: compile the project.
- `make clean`: remove object files.
- `make fclean`: remove object files and the executable.
- `make re`: clean and rebuild the project.

### Execution

Run the program with a `.cub` scene file as its argument:

```bash
./cub3D maps/example.cub
```

The scene file must contain the four wall texture paths (`NO`, `SO`, `WE`, and `EA`), the floor color (`F`), the ceiling color (`C`), and a map at the end of the file.

Example of a minimal scene configuration:

```text
NO ./textures/north.xpm
SO ./textures/south.xpm
WE ./textures/west.xpm
EA ./textures/east.xpm

F 220,100,0
C 225,30,0

111111
100001
10N001
100001
111111
```

Use the following controls while the program is running:

| Key | Action |
| --- | --- |
| `W` | Move forward |
| `S` | Move backward |
| `A` | Move left |
| `D` | Move right |
| `Left Arrow` | Rotate left |
| `Right Arrow` | Rotate right |
| `ESC` | Close the window and quit |

## Resources

The following resources are useful for understanding the concepts used in this project:

- [42 School](https://42.fr/) — information about the 42 curriculum.
- [MiniLibX documentation](https://harm-smits.github.io/42docs/libs/minilibx) — window management, events, images, and drawing.
- [Lode's Computer Graphics Tutorial: Raycasting](https://lodev.org/cgtutor/raycasting.html) — an introduction to the ray-casting technique.
- [Permadi's Ray-Casting Tutorial](https://permadi.com/1996/05/ray-casting-tutorial-table-of-contents/) — explanations of the mathematics behind classic ray-casting engines.
- `man 3 math`, `man 2 open`, `man 2 read`, and `man 2 close` — system and library reference manuals.

### AI usage

AI tools were used as learning and development support during this project. They were used to:

- Explain the project requirements and clarify concepts such as ray-casting, map parsing, and MiniLibX.
- Help break down implementation tasks and discuss possible approaches.
- Explain compiler errors, debugging output, and programming concepts when needed.
- Help draft and review the README documentation.

AI-generated explanations and suggestions were treated as references. The project code, design decisions, testing, and final verification should be reviewed and understood by the project author.
