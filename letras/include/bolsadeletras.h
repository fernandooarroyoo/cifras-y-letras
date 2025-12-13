#include "conjuntoletras.h"
#include <vector>

class Bolsa_Letras{
  private:
    std::vector<Letra> bolsa;
  public:
    Bolsa_Letras();
    Bolsa_Letras(const Conjunto_Letras& conjunto);
    std::vector<Letra> extraerLetras(int cantidad);
    int tamano() const;
    bool vacio() const;

};