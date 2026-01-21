#make my_program

# Variables - define compiler, flags and executable
CC = g++
CFLAGS = -Wall -g
EXE = main.exe

test_dir = ../test

SOURCES = $(shell find . -type d)








# Cleanup command
# Remove all .o in subdirectories and executable
clean:
	rm -f $(shell find . -name "*.o") $(EXE)


# Compile
# Move head to subdirectories, compile .cpp to get .o
compile:
	for dir in $(SOURCES); do \
		cd $$dir; \
		g++ *.cpp -c; \
		cd -; \
	done

# Build executable
build:
	$(CC) $(shell find . -name "*.o") -o $(EXE)

# Compile, Build, Run
run:
	@make compile > /dev/null
	@make build > /dev/null
	@./$(EXE)

# Compile, Build test
test:
	$(CC) -w $(test_dir)/test.cpp -o $(test_dir)/test
	$(test_dir)/test


# g++ -I./calculate -o my_program main.cpp calculate/*.cpp
# g++ -o my_program main.o calculate/*.o