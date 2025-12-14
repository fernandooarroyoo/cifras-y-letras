#include "lettersbag.h"
#include <cstdlib>


LettersBag::LettersBag(const LettersSet& letterset){
  for(const auto& par: letterset.charSet){
    char letra = par.first;
    int cantidad = par.second.cantidad;

    for(int i=0 ; i<cantidad ; i++){
      letras.push_back(letra);
    }
  }
  srand(time(0));
}

void LettersBag::insert(char c){
  letras.push_back(c);
}

char LettersBag::extractLetter(){
  int indice = rand() % letras.size();

  char letra_extraida = letras[indice];

  //borramos la letra para que no pueda volver a salir (el elemento, si hay mas de esa letra si)
  letras[indice] = letras.back();
  letras.pop_back();

  return letra_extraida;

}

std::vector<char> LettersBag::extractLetter(int num){
  std::vector<char> output;

  for(int i=0 ; i<num ; i++){
    output.push_back(extractLetter());
  }

  return output;
}

int LettersBag::size() const{
  return letras.size();
}

void LettersBag::erase(char c){
  bool borrado = false;

  while(!borrado){
    for(char let: letras){
      if (let == c){
        letras[let] = letras.back();
        letras.pop_back();
        borrado = true;
        break;
      }
    }
  }
}

void LettersBag::clear(){
  letras.clear();
}
