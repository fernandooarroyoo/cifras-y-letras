#include "letra.h"

Letra::Letra(){
  this->L = ' ';
  this->cantidad = 0;
  this->puntuacion = 0;
}

Letra::Letra(char l, int cant, int punt){
  this->L = l;
  this->cantidad = cant;
  this->puntuacion = punt;  
}

char Letra::getChar(){
  return this->L;
}

int Letra::getCantidad(){
  return this->cantidad;
}

int Letra::getPunt(){
  return this->puntuacion;
}

void Letra::restarUno(){
  this->cantidad --;
}