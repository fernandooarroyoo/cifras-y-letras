#include "solver.h"




Solver::Solver(Diccionario& dic,LettersSet & ls){
  this->diccionario = dic;
  this->lettersset = ls;
  this->mejorPuntuacion = 0;

}

std::vector<std::string> Solver::getSolutions(const std::vector<char>& available_letters, bool score_game){
  std::map<std::string,int>::iterator itmap;
  std::vector<std::string> solutions;
  for(itmap = diccionario.palabras.begin(); itmap != diccionario.palabras.end(); itmap++){
    if(puedoFormarPalabra(itmap->first,available_letters)){
      solutions.push_back(itmap->first);
    }    
  }

  std::vector<std::string> out;


  if(score_game){ //sistema por puntos
    int puntuacion = 0;
    for(std::string palabra: solutions){
      int puntos_palabra = 0;
      for(char c: palabra){
        puntos_palabra =+ lettersset.getScore(c);
      }

      if(puntos_palabra == puntuacion){
        out.push_back(palabra);
      }else if(puntos_palabra > puntuacion){
        out.clear();
        out.push_back(palabra);
        puntuacion = puntos_palabra;
      }
      
    }
    mejorPuntuacion = puntuacion;
  }else{ //sistema por puntuacion
    int mejor_solucion = 0;
    for(std::string palabra: solutions){
      if(palabra.size() == mejor_solucion){
        out.push_back(palabra);
      }else if(palabra.size() > mejor_solucion){
        out.clear();
        out.push_back(palabra);
        mejor_solucion = palabra.size();
      }
    }
    mejorPuntuacion = mejor_solucion;
  }

  return out;
}

int Solver::getBest() const{
  return this->mejorPuntuacion;
}

bool Solver::puedoFormarPalabra(std::string palabra, std::vector<char> posibles_letras){
  for(char c: palabra){
    bool encontrada = false;

    for(int i=0 ; i<posibles_letras.size(); i++){
      if(posibles_letras[i] == c){
        encontrada = true;
      
        posibles_letras[i] = 0;

        break;
      }
    }

    if(!encontrada){
      return false;
    }
  }

  return true;
}