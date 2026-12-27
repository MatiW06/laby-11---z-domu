CXX = g++
CPPFLAGS = -MMD -MP
CXXFLAGS = -Wall -Wextra -std=c++17 -g -fsanitize=address

OBJS = program.o pracownik.o etatowy.o godzinowy.o

all: program

program: $(OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@

-include $(OBJS:.o=.d)

clean:
	rm -f *.o *.d program

.PHONY: all clean