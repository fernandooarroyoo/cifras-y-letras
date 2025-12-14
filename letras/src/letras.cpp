#include "solver.h"
#include "lettersbag.h"
#include "LettersSet.h"
#include "diccionario.h"
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int contarPuntos(string palabra,bool scoregame,LettersSet &ls){
  if(scoregame){//sistema por puntos
    int punt = 0;
    for(char c:palabra){
      punt += ls.getScore(c);
    }
    return punt;

  }else{ //sistema por longitud
    int punt = 0;
    for(char c:palabra){
      punt ++;
    }

    return punt;
  }
}



int main(int argc, char* argv[]){

  if(argc != 5){
    cout << "Numero incorrecto de parametros:" << endl;
    cout << "Prueba ./letras <diccionario> <letras> <numletras> <modalidad>" << endl;
    return 0;   
  }
  string diccionario_input = argv[1];
  string letras_input = argv[2];
  int numletras_input = stoi(argv[3]);
  char modalidad_input = argv[4][0]; 
  bool scoregame = false;
  if(modalidad_input == 'P') scoregame = true;

  LettersSet ls;
  ifstream fin(letras_input);
  if(!fin.is_open()){
    cerr << "Error al abrir el fichero" << endl;
    return 1;
  }
  fin >> ls;
  LettersBag lb(ls);

  vector<char> letrasSeleccionadas = lb.extractLetter(numletras_input);
  //Vector de letras extraido.
  
  
  Diccionario dic;
  ifstream dicifs(diccionario_input);
  if(!dicifs.is_open()){
    cerr << "Error al abrir el diccionario"<<endl;
    return 1;
  }
  dicifs>>dic;
  //Diccionario en memoria

  Solver solver(dic,ls);

  cout<<"Las letras son: ";
  for(int i=0 ; i<letrasSeleccionadas.size();i++){
    cout << letrasSeleccionadas[i] << " ";
  }
  cout << endl << "Dime tu solucion: " ;

  string solucion_player; 

  cin >> solucion_player;
  while(!dic.Esta(solucion_player) && !solver.puedoFormarPalabra(solucion_player,letrasSeleccionadas)){
    cout << "Esa palabra no esta en el diccionario o no se puede formar con estas letras, introduce otra" << endl;
    cin >> solucion_player;
  }
  int puntos_player = contarPuntos(solucion_player,scoregame,ls);

  cout << endl << solucion_player << " Puntuacion: " << puntos_player << endl;
  cout << endl << "Mis soluciones son: " << endl;
  vector<string> soluciones = solver.getSolutions(letrasSeleccionadas,scoregame);
  for(string sol: soluciones){
    cout << sol <<" Puntuacion: " << solver.getBest() <<endl;
  }


  char c;
  cin >> c;
  


  return 0;
}