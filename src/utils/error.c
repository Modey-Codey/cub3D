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

int		close_fd_return_exit(int fd, int exit_code)
{
	close(fd);
	return (exit_code);
}

int is_whitespace(char c)
{
    return (c == ' ' || c == '\t' || c == '\n'
        || c == '\v' || c == '\f' || c == '\r');
}

int is_empty_line(char *line)
{
    int i;

    i = 0;
    while (line[i])
    {
        if (!is_whitespace(line[i]))
            return (0);
        i++;
    }
    return (1);
}
