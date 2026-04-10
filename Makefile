NAME    = push_swap
CC      = gcc
CFLAGS  = -Wall -Wextra -Werror
INC     = -I inc -I libft
LIBFT_DIR = libft
LIBFT     = libft/libft.a

SRC     = src/final_sort.c src/init.c src/main.c src/sort_small.c \
          src/parse/parse.c src/parse/error_exit.c src/parse/is_valid_number.c \
          src/parse/check_duplicates.c src/parse/append_node.c \
          src/stack_utils/stack_size.c src/stack_utils/find_min.c src/stack_utils/find_max.c \
          src/stack_utils/find_second_max.c src/stack_utils/index_stack.c \
          src/stack_utils/is_sorted.c src/stack_utils/free_stack.c \
          src/stack_moves/push.c src/stack_moves/rotate.c src/stack_moves/reverse_rotate.c src/stack_moves/swap.c \
          src/stack_moves/pa.c src/stack_moves/pb.c src/stack_moves/ra.c src/stack_moves/rb.c src/stack_moves/rr.c \
          src/stack_moves/rra.c src/stack_moves/rrb.c src/stack_moves/rrr.c \
          src/stack_moves/sa.c src/stack_moves/sb.c src/stack_moves/ss.c \
          src/turk/get_cheapest.c src/turk/rotate_both.c src/turk/rev_rotate_both.c \
          src/turk/prep_for_push_a.c src/turk/prep_for_push_b.c src/turk/move_a_to_b.c \
          src/turk/sort_main_loop.c src/turk/push_back_to_a.c src/turk/turk_sort.c
OBJ     = $(SRC:.c=.o)

all: $(LIBFT) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR) CC=$(CC)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
	@if [ -d src ]; then rm -f $(OBJ); fi
	@$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	@rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re