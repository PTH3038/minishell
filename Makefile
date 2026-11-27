CC      := gcc
CFLAGS  := -Wall -Wextra -Werror -g -Iinclude
TARGETS := minishell.exe

SRCS    := srcs/main.c
OBJS     := $(SRCS:.c=.o)

all: $(TARGETS)

$(TARGETS): $(OBJS)
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGETS)
