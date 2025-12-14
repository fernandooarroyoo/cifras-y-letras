#ifndef SOLVERH
#define SOLVERH
#include "diccionario.h"
#include "LettersSet.h"



class Solver{
  private:
    Diccionario diccionario;
    LettersSet lettersset;
    int mejorPuntuacion;
  public:
    Solver(Diccionario& dic, LettersSet& ls);
    std::vector<std::string> getSolutions(const std::vector<char>& available_letters, bool score_game);
    int getBest() const;
    bool puedoFormarPalabra(std::string palabra, std::vector<char>posibles_letras);
};

#endif