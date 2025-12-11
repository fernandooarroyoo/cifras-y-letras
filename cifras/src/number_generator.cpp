#include "number_generator.h"
Number_Generator::Number_Generator(){
  std::random_device rd;
  gen.seed(rd());
  
}

int Number_Generator::Elegir_Indice(int n){
  std::uniform_int_distribution<> llenarSet(0,n);
  return llenarSet(gen);  
}

int Number_Generator::Generar_Objetivo(){
  std::uniform_int_distribution<> trescif(100,999);
  return trescif(gen);
}