

class Letra{
  private:
    char L;
    int cantidad;
    int puntuacion;
  public:
    Letra();
    Letra(char l, int cant, int punt);
    char getChar();
    int getCantidad();
    int getPunt();
    void restarUno();
};
