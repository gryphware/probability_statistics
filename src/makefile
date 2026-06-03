cc = clang
flags = -O2 -Wall -Wextra -g -march=native
src = rockPaperScissor
target = out

all: $(target)

$(src): $(target)
	$(cc) $(flags) $(src).c -o $(target) && ./$(target)

rm:
	find -type f -executable -delete
