# Makefile du jeu d'échecs
# "make" pour compiler, "make clean" pour nettoyer, "make run" pour compiler puis lancer.

CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

EXEC = echecs

# Tous les .cpp de la racine et du dossier pieces/
SRC = $(wildcard *.cpp) $(wildcard pieces/*.cpp)
OBJ = $(SRC:.cpp=.o)

# Règle principale : assembler les .o en un exécutable
$(EXEC): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(EXEC)

# Compiler chaque .cpp en .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(EXEC)
	./$(EXEC)

clean:
	rm -f *.o pieces/*.o $(EXEC)

.PHONY: run clean