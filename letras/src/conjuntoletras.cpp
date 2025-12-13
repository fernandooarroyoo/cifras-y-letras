#include "conjuntoletras.h"

Conjunto_Letras::Conjunto_Letras(){
  this->conjuntolet = {};
}

void Conjunto_Letras::insertar(Letra &l){
  this->conjuntolet.insert(l);
}

int Conjunto_Letras::tamano() const {
  return this->conjuntolet.size();
}

bool Conjunto_Letras::vacio() const{
  return this-> conjuntolet.empty();
}


Conjunto_Letras::iterator Conjunto_Letras::final() const{
  return this->conjuntolet.end();
}

Conjunto_Letras::iterator Conjunto_Letras::principio() const{
  return this->conjuntolet.begin();
}

void Conjunto_Letras::restarUno(Letra l){
  l.restarUno();
}

