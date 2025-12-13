#include "experto.h"
#include <climits>
#include <iostream>

Experto::Experto(int SOLUCION){
  this->mejor_distancia = INT_MAX;
  this->mejor_solucion = "";
  this->OBJETIVO = SOLUCION;
}

void Experto::evaluar_solucion(const NumHist &nh){
  int dist = abs(nh.n - OBJETIVO);

  if (dist < mejor_distancia)
  {
    mejor_distancia = dist;
    mejor_solucion = nh.historia + " = " + std::to_string(nh.n);
  }
}

void Experto::resolver(std::vector<NumHist> vec){
  // Mejor caso -> evaluamos todos los números de la lista base (ya que hay numeros de 3 cifras)
  for (const auto &nh : vec)
  {
    evaluar_solucion(nh);
    if (mejor_distancia == 0)
      return; // encontramos el exacto así que podemos devolverlo ya
  }

  //Iterando en la lista, si solo queda un número nos quedamos con ese (porque ya no se puede iterar más)
  if(vec.size()<=1) return;

  // Caso normal -> seleccionamos dos números
  for (int i = 0; i < vec.size(); ++i)
  {
    for (int j = i + 1; j < vec.size(); ++j)
    {
      NumHist nh1 = vec[i];
      NumHist nh2 = vec[j];

      std::vector<NumHist> prox_vec;
      for (int k = 0; k < vec.size(); ++k)
      {
        if (k != i && k != j)
        {
          prox_vec.push_back(vec[k]);
        }
      }

      // probamos las 4 operaciones y todas sus posibles conmutaciones que cumplan los requisitos propuestos (den números naturales)
      std::vector<NumHist> resultados_posibles;

      // suma --> nh1+nh2
      resultados_posibles.push_back({nh1.n + nh2.n, "(" + nh1.historia + "+" + nh2.historia + ")"}); // se mete valor y operacion (string)

      // resta --> nh1-nh2 o nh2-nh1. Tiene que ser positivo
      if (nh1.n > nh2.n)
        resultados_posibles.push_back({nh1.n - nh2.n, "(" + nh1.historia + " - " + nh2.historia + ")"});
      else if (nh2.n > nh1.n)
        resultados_posibles.push_back({nh2.n - nh1.n, "(" + nh2.historia + " - " + nh1.historia + ")"});

      // multiplicación --> nh1 * nh2.
      resultados_posibles.push_back({nh1.n * nh2.n, "(" + nh1.historia + " * " + nh2.historia + ")"});

      // división --> nh1/nh2 o nh2/nh1. No se puede dividir entre 0 y el resto tiene que ser 0
      if (nh2.n != 0 && nh2.n != 1 && nh1.n % nh2.n == 0)
        resultados_posibles.push_back({nh1.n / nh2.n, "(" + nh1.historia + " / " + nh2.historia + ")"});
      else if (nh1.n != 0 && nh1.n != 1 && nh2.n % nh1.n == 0)
        resultados_posibles.push_back({nh2.n / nh1.n, "(" + nh2.historia + " / " + nh1.historia + ")"});

      // ahora viene el momento recursivo , para todos los elementos de resultados posibles le hacemos lo mismo.
      for (const auto &pos_res : resultados_posibles)
      {
        prox_vec.push_back(pos_res);

        resolver(prox_vec);

        // si encontramos el exacto salimos
        if (mejor_distancia == 0)
          return;

        // quitamos el elemento para probar el siguiente
        prox_vec.pop_back();
      }
    }
  }
}

int Experto::Get_Mejor_Distancia(){
  return this->mejor_distancia;
}

std::string Experto::Get_Mejor_Solucion(){
  return this->mejor_solucion;
}