#ifndef DICCIONARIOH
#define DICCIONARIOH

#include<map>
#include<iostream>
#include <vector>
#include <fstream>


class Diccionario{
  private:
    std::map<std::string,int> palabras;
  public:
    Diccionario(std::ifstream &archivo);
    Diccionario();
    std::vector<std::string> PalabrasLongitud(int longitud);
    bool Esta(std::string palabra);
    friend std::istream& operator>>(std::istream &is, Diccionario &d);
    friend std::ostream& operator<<(std::ostream &os, const Diccionario &d); // se pone el friend porque estas operaciones NO SON MIEMBROS DE LA CLASE, aunque necesitan acceder a sus variables privadas
    friend class Solver;
  };

#endif