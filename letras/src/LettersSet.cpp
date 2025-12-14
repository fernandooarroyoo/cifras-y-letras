#include "LettersSet.h"

LettersSet::LettersSet(){
  this->charSet = {};
}

void LettersSet::insert(const char& c, int val, int score){
  if(charSet.find(c) == charSet.end()){
    LetterInfo inf = {val,score};
    charSet[c] = inf;
  }else{
    charSet[c].cantidad += 1;
  }
}

void LettersSet::erase(const char& c){
  if(charSet.find(c) != charSet.end()){
    charSet.erase(c);
  }

}

int LettersSet::getScore(char c) const{
  return charSet.find(c)->second.puntos;
}

int LettersSet::getCantidad(char c) const{
  return charSet.find(c)->second.cantidad;
}

bool LettersSet::empty()const{
  return charSet.empty();
}

int LettersSet::size() const{
  return charSet.size();
}

std::istream& operator>>(std::istream& is, LettersSet& ls){
  ls.charSet.clear(); //por lo que pueda tener dentro
  std::string basura;
  is>>basura;
  is>>basura;
  is>>basura;
  //ya hemos quitado Letra, Cantidad y Puntos (que no lo queremos para nada)

  char letra;
  int cantidad;
  int puntos;

  while(is>>letra>>cantidad>>puntos){
    ls.insert(letra,cantidad,puntos);
  }

  return is;
}
