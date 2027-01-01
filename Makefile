NAME = cub3D

CC = cc
CFLAGS = -Wall -Wextra -Werror 

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

GNL_DIR = get_next_line
GNL_SRCS = $(GNL_DIR)/get_next_line.c \
           $(GNL_DIR)/get_next_line_utils.c

MLX_DIR = MLX42
MLX_BUILD = $(MLX_DIR)/build
MLX_LIB = $(MLX_BUILD)/libmlx42.a

MLXFLAGS = -I$(MLX_DIR)/include -L$(MLX_BUILD) \
           -lmlx42 -lglfw -lm -ldl -pthread

INCLUDES = -Iincludes \
           -I$(LIBFT_DIR) \
		   -I$(GNL_DIR) \
           -I$(MLX_DIR)/include

OBJ_DIR = obj

SRCS = src/main.c \
	src/graphics/init_mlx.c \
	src/graphics/hook.c \
	src/graphics/load_texture.c \
	src/graphics/pixel.c \
	src/graphics/render.c \
	src/parsing/parse_color.c \
	src/parsing/parse_file.c \
	src/parsing/parse_map.c \
	src/parsing/parse_texture.c \
	src/parsing/validate_map.c \
	src/player/movement.c \
	src/player/rotation.c \
	src/raycasting/dda.c \
	src/raycasting/raycast.c \
	src/raycasting/render_wall.c \
	src/utils/cleanup.c \
	src/utils/error.c \
	$(GNL_SRCS) 

OBJS = $(SRCS:%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(LIBFT) $(MLX_LIB) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLXFLAGS) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(MLX_LIB):
	cmake -B $(MLX_BUILD) $(MLX_DIR)
	cmake --build $(MLX_BUILD) -j --target mlx42

$(OBJ_DIR)/%.o: %.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	rm -rf $(OBJ_DIR)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
