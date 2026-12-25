#include "cub3d.h"

static int	is_wall_at(t_game *game, double x, double y)
{
	int	map_x;
	int	map_y;

	map_x = (int)x;
	map_y = (int)y;
	if (map_x < 0 || map_y < 0
		|| map_x >= game->map.width
		|| map_y >= game->map.height)
		return (1);
	if (game->map.grid[map_y][map_x] == '1')
		return (1);
	return (0);
}

static int	is_walkable(t_game *game, double x, double y)
{
	double	radius;

	radius = 0.15;
	if (is_wall_at(game, x - radius, y))
		return (0);
	if (is_wall_at(game, x + radius, y))
		return (0);
	if (is_wall_at(game, x, y - radius))
		return (0);
	if (is_wall_at(game, x, y + radius))
		return (0);
	return (1);
}

static void	move_x(t_game *game, double dx)
{
	double	new_x;

	new_x = game->player.x + dx;
	if (is_walkable(game, new_x, game->player.y))
		game->player.x = new_x;
}

static void	move_y(t_game *game, double dy)
{
	double	new_y;

	new_y = game->player.y + dy;
	if (is_walkable(game, game->player.x, new_y))
		game->player.y = new_y;
}

void	move_player(t_game *game)
{
	double	move_x_value;
	double	move_y_value;
	double	speed;
	double	length;

	speed = game->player.move_speed;
	if (speed <= 0)
		speed = MOVE_SPEED;
	move_x_value = game->player.dir_x * (game->keys.w - game->keys.s)
		- game->player.dir_y * (game->keys.d - game->keys.a);
	move_y_value = game->player.dir_y * (game->keys.w - game->keys.s)
		+ game->player.dir_x * (game->keys.d - game->keys.a);
	length = sqrt(move_x_value * move_x_value
			+ move_y_value * move_y_value);
	if (length > 1.0)
	{
		move_x_value /= length;
		move_y_value /= length;
	}
	move_x(game, move_x_value * speed);
	move_y(game, move_y_value * speed);
}
