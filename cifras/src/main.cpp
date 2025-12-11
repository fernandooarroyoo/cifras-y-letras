#include <set>
#include <iostream>
#include "number_generator.h"
#include "experto.h"

using namespace std;

const set<int> C = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 25, 50, 75, 100};
set<int> S; // primero usamos set para que sea ordenada, pero luego usamos vector porque es mas eficiente para recorrer
int SOLUCION;

int main()
{
  Number_Generator ng;
  
  // rellenamos el conjunto S.
  while (S.size() < 6)
  {
    set<int>::const_iterator it_C = C.begin();
    int pos = ng.Elegir_Indice(C.size()); // dist le pone el rango y gen es el generadir MT

    for (int i = 0; i < pos; ++i)
    {
      it_C++;
    }

    S.emplace(*it_C);
  }

  // ahora generamos el número a calcular

  SOLUCION = ng.Generar_Objetivo();
  Experto experto(SOLUCION);

  vector<NumHist> lista_inicial;
  for (int n : S)
  {
    lista_inicial.push_back({n, to_string(n)});
  }

  experto.resolver(lista_inicial);

  cout << "Números disponibles: { ";
  for (const int n : S)
  {
    cout << n << " ";
  }
  cout << "}" << endl
       << "Objetivo: " << SOLUCION << endl;
  cout << "Mejor aproximación encontrada: " << experto.Get_Mejor_Solucion() << endl;
  cout << "Diferencia: " << experto.Get_Mejor_Distancia() << endl;
}