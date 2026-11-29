CC      := gcc
CFLAGS  := -Wall -Wextra -Werror -g -Iincludes
TARGETS := minishell.exe

SRCS    := sources/main.c sources/tokenize.c sources/executor.c
OBJS     := $(SRCS:.c=.o)

all: $(TARGETS)

$(TARGETS): $(OBJS)
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGETS)

.PHONY: all clean