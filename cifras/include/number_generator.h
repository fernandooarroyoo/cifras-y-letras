#include <random>

/**
 * @brief Clase que se encarga de generar los números aleatorios necesarios para este programa
 */
class Number_Generator{
  public:
    /**
     * @brief Pone una semilla aleatoria al generador mt19937 (recomendado por Microsoft en su documentación)
     */
    Number_Generator();
    /**
     * @brief Genera un número de tres cifras natural
     * @return Número entero entre 100 y 999 (incluidos)
     */
    int Generar_Objetivo();
    /**
     * @brief Genera un número entero de 0 a n (incluido)
     * @param n Es el tope de número que se puede generar, en este caso, el tamaño del set C (los posibles números que podemos coger)
     * @return Número entero comprendido entre 0 y n incluido
     */
    int Elegir_Indice(int n);
  private:
    std::mt19937 gen; //MARSENE TWISTER
};