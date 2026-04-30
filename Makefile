# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: eschloss <eschloss@student.42.fr>            +#+                      #
#                                                    +#+                       #
#    Created: 2026/04/26 16:19:25 by eschloss      #+#    #+#                  #
#    Updated: 2026/04/30 09:07:21 by eschloss      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

#colours
GREEN := \\033[1;3;32m
GREENSB := \\033[1;92m
RED := \\033[1;31m
WHITE := \\033[1;97m
RESET := \\033[0m #resets colour to terminal default

NAME := libftprintf.a 
#final output of what the file with all the archived object files 
#will be called
CC := cc 
# points to gcc (GNU Compiler Collection) on Linux
# point to clang (LLVM Compiler) on macOS
CFLAGS := -Wall -Wextra -Werror
#Wall - enables warning, that avoidable code generates (unitialized vars, functions w/out return value)
#Wextra - enables additional warnings (empty bodies, unused-but-set parameters, etc)
#Werror - treats warnings as compilation error
AR = ar rcs
#ar - lower-level archive tool to create, modify and extract static libraries.
#it bundles individual object files into a single archive (NAME) and generates symboltable to
# help linker efficiently locate symbols during linking
#r (replace) - replaces old files with new ones, creates them if they dont exist yet
#c (create) - creates archive if it doesnt exist, supresses warning that normally appears
#s (symbol table) - generates/updates symbol table, allows linker to quickly locate symbols
RM =  rm -f
# rm  - permanently deletes files/directories
# f (force) - ignores non-existent files, trying to delete non existing files hat would throw
# a warning
TEMPLATE_PATH := .tests/ft_printfmain.template
SRCS := ft_printf_format_check.c \
		ft_printf_put.c \
		ft_printf_strlen.c \
		ft_printf.c 
OBJS := $(SRCS:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	@$(AR) $(NAME) $(OBJS)
	@echo "$(GREENSB)libftprintf object files have been archived.$(RESET)"
%.o : %.c
	@$(CC) -c $(CFLAGS) $< -o $@
	@echo "$(WHITE)Compiling source file... $(RESET) $(GREEN) $< $(RESET)"
genmain: main cmain
main:
	@cp	$(TEMPLATE_PATH) ft_printfmain.c
	@echo "$(GREENSB)ft_printfmain.c has succesfully been created. $(RESET)"
delmain : 
	@$(RM) ft_printfmain.c
	@echo "$(RED)ft_printfmain.c has been removed. $(RESET)"
cmain : ft_printfmain.c $(NAME)
	@$(CC) ft_printfmain.c $(CFLAGS) -L. -lftprintf -o ft_printf_test
	@echo "$(GREENSB)ft_printfmain.c has succesfully compiled and is ready for execution. $(RESET)"
	@echo "$(WHITE)Please type './ft_printf_test' to run the output executable. $(RESET)"
clean: #to remove object files, even main.o which has not been compiles in the .a 
	@$(RM) $(OBJS) ft_printfmain.o
	@echo "$(RED)Object files have been removed.$(RESET)"
fclean: clean reex delmain
	@$(RM) $(NAME)
	@echo "$(RED)Library has been removed.$(RESET)"
reex :
	@$(RM) ft_printf_test
	@echo "$(RED)The output executable has been removed. $(RESET)"
re: fclean all #shortcut for removing all object files and archive and rebuilding it again
.PHONY: all clean fclean re #treats these names only as rules and wont work with files with
#same name, IF they exist