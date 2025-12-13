#include "diccionario.h"

Diccionario::Diccionario()
{
  this->palabras = {};
}

Diccionario::Diccionario(std::ifstream &archivo)
{
  std::string palabra;

  if (archivo.is_open())
  {
    while (archivo >> palabra)
    {
      int contador = 0;
      for (char c : palabra)
      {
        contador++;
      }
      this->palabras[palabra] = contador;
    }
  }
}

std::vector<std::string> Diccionario::PalabrasLongitud(int longitud)
{
  std::vector<std::string> output;
  std::map<std::string, int>::const_iterator itmap;

  for (itmap = palabras.begin(); itmap != palabras.end(); itmap++)
  {
    if (itmap->second == longitud)
    {
      output.push_back(itmap->first);
    }
  }

  return output;
}

bool Diccionario::Esta(std::string palabra)
{
  if (palabras.find(palabra) != palabras.end())
  {
    return true;
  }
  return false;
}

std::istream &operator>>(std::istream &is, Diccionario &d)
{
  std::string palabra;
  while (is >> palabra)
  {
    int contador = 0;
    for (char c : palabra)
    {
      contador++;
    }
    d.palabras[palabra] = contador;
  }
  return is;
}

std::ostream &operator<<(std::ostream &os, const Diccionario &d)
{
  std::map<std::string, int>::const_iterator itmap;
  for (itmap = d.palabras.begin(); itmap != d.palabras.end(); itmap++)
  {
   os << itmap->first << std::endl;
  }
  return os;
}
