#include "cub3d.h"

void	error_exit(t_game *game, char *message)
{
	int	len;

	write(2, "Error\n", 6);
	if (message)
	{
		len = 0;
		while (message[len])
			len++;
		write(2, message, len);
		write(2, "\n", 1);
	}
	cleanup(game);
	exit(EXIT_FAILURE);
}
