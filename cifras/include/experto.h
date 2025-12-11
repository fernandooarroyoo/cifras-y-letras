#include <iostream>
#include <vector>


/**

 @brief Es un TDA que guarda un número y las operaciones necesarias para conseguirlo 

*/
struct NumHist
{
  int n;
  std::string historia; //guarda las operaciones que se han hecho para obtener las soluciones
};

/**
 @brief Clase que se encarga de, generar la solución para obtener el número objetivo. El nombre hace referencia al programa televisivo
 */
class Experto{
  public:
  /**
   * @brief Crea un "experto" seteando la mejor distancia al mayor número entero posible, la mejor solución a vacía y el objetivo al número que queremos conseguir
   * @param SOLUCION es el número que se quiere conseguir con el conjunto de números que tenemos
   */
    Experto(int SOLUCION);
    /**
     * @brief Comprueba si ese número es mejor que el que ya hay registrado, en caso negativo no hace nada y en caso positivo cambia los valores que tiene el experto ya registrados para el la mejor solucion posible encontrada
     * @param nh Es el número que se va a comprobar si está más cerca del deseado
     */
    void evaluar_solucion(const NumHist &nh);
    /**
     * @brief Va haciendo combinaciones de números y operaciones posibles hasta que en el Vector que la almacena se encuentre una cuya distancia sea cero, o hasta que acabe (se quedaría con la más cercana)
     * @param vec Es el Vector que guarda el conjunto S. Se usa vector ya que es más eficiente al recorrerlo
     */
    void resolver(std::vector<NumHist> vec);
    /**
     * @brief Devuelve la mejor distancia que tiene el experto registrada al número objetivo
     * @return Mejor distancia registrada al número objetivo
     */
    int Get_Mejor_Distancia();
    /**
     * @brief Devuelve las operaciones que se han llevado a cabo para obtener el número más cercano a la solución (o la solución)
     * @return String que contiene las operaciones que se han llevado a cabo para obtener dicha solución 
     */
    std::string Get_Mejor_Solucion();
  
  private:
    int mejor_distancia;
    std::string mejor_solucion;
    int OBJETIVO;
};