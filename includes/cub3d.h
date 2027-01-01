#ifndef CUB3D_H
# define CUB3D_H

// LIBRARIES
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <string.h>
# include <errno.h>
# include <math.h>
# include <stdint.h>
# include <sys/time.h>

# include "../libft/libft.h"
# include "../MLX42/include/MLX42/MLX42.h"
# include "../get_next_line/get_next_line.h"

// MACROS
# define SCREEN_WIDTH 1280
# define SCREEN_HEIGHT 720

# define MOVE_SPEED 0.05
# define ROT_SPEED 0.05

# define NORTH 0
# define SOUTH 1
# define WEST 2
# define EAST 3

// COLOR
typedef uint32_t	t_color;

// CONFIG
typedef struct s_config
{
	char		*north_texture;
	char		*south_texture;
	char		*west_texture;
	char		*east_texture;
	t_color		floor_color;
	t_color		ceiling_color;
	int			no_found;
	int			so_found;
	int			we_found;
	int			ea_found;
	int			f_found;
	int			c_found;
}	t_config;

// MAP
typedef struct s_map
{
	char	**grid;
	int		width;
	int		height;
}	t_map;

// PLAYER
typedef struct s_player
{
	double	x;
	double	y;
	double	dir_x;
	double	dir_y;
	double	plane_x;
	double	plane_y;
	double	move_speed;
	double	rot_speed;
	char	direction;
}	t_player;

// TEXTURE
typedef struct s_texture
{
	mlx_texture_t	*texture;
}	t_texture;

// RAY
typedef struct s_ray
{
	double	camera_x;
	double	ray_dir_x;
	double	ray_dir_y;
	int		map_x;
	int		map_y;
	double	side_dist_x;
	double	side_dist_y;
	double	delta_dist_x;
	double	delta_dist_y;
	double	perp_wall_dist;
	int		step_x;
	int		step_y;
	int		hit;
	int		side;
	int		line_height;
	int		draw_start;
	int		draw_end;
	double	wall_x;
	int		tex_x;
	int		tex_y;
	double	tex_pos;
	double	tex_step;
}	t_ray;

// KEYS
typedef struct s_keys
{
	int	w;
	int	a;
	int	s;
	int	d;
	int	left;
	int	right;
}	t_keys;

// TIME
typedef struct s_time
{
	double	old_time;
	double	current_time;
	double	frame_time;
}	t_time;

// GAME
typedef struct s_game
{
	mlx_t			*mlx;
	mlx_image_t		*img;
	t_config		config;
	t_map			map;
	t_player		player;
	t_ray			ray;
	t_texture		north;
	t_texture		south;
	t_texture		west;
	t_texture		east;
	t_keys			keys;
	t_time			time;
}	t_game;

// PARSING
int			init_map(t_game *game, char *filename);
int			parse_file(char *filename);
int			parse_texture(t_game *game, int fd);
int			parse_color(t_game *game, int fd);
void		set_color(t_game *game, char *line, int *f_set, int *c_set);
int			parse_map(t_game *game, int fd, char *filename);
int			validate_map(t_game *game);

// RAYCASTING
void		raycast(t_game *game);
void		dda(t_game *game);
void		render_wall(t_game *game, int x);

// GRAPHICS
int			init_mlx(t_game *game);
int			load_texture(t_game *game);
void		render(t_game *game);
void		my_mlx_pixel_put(mlx_image_t *image, int x, int y, t_color color);
t_color		get_texture_pixel(t_texture *texture, int x, int y);

// PLAYER
void		move_player(t_game *game);
void		rotate_player(t_game *game);

// HOOKS
void		key_press(mlx_key_data_t keydata, void *param);
void		key_release(mlx_key_data_t keydata, void *param);
void		close_window(void *param);
void		game_loop(void *param);

// UTILS
void		error_exit(t_game *game, char *message);
void		cleanup(t_game *game);
int			close_fd_return_exit(int fd, int exit_code);
int			is_whitespace(char c);
int			is_empty_line(char *line);

#endif
