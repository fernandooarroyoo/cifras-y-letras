#include "LettersSet.h"
#include "lettersbag.h"
#include <fstream>

using namespace std;

int main(){
  LettersSet ls;
  ifstream fin("../data/letras.txt");

  if(!fin.is_open()){
    cerr << "Error al abrir el fichero" << endl;
    return 1;
  }

  fin >> ls;

  LettersBag lb(ls);

  vector<char> letrasSeleccionadas = lb.extractLetter(5);

  return 0;
}