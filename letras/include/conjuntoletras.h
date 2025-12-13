#include "letra.h"
#include <set>

class Conjunto_Letras{
  private:  
    std::set<Letra> conjuntolet;
  public:
    Conjunto_Letras();
    void insertar(Letra& l);
    int tamano() const;
    bool vacio() const;
    typedef std::set<Letra>::const_iterator iterator;
    iterator final() const;
    iterator principio() const;
    void restarUno(Letra l);



};