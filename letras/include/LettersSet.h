#ifndef LETTERSETH
#define LETTERSETH

#include <map>
#include <iostream>


struct LetterInfo
{
  int cantidad;
  int puntos;
};

class LettersSet{
  private:
    std::map<char,LetterInfo> charSet;
  public:
    LettersSet();
    void insert(const char& c, int val, int score);
    void erase(const char& c);
    int getScore(char c) const;
    int getCantidad(char c) const;
    bool empty() const;
    int size() const;

    friend std::istream& operator>>(std::istream& is, LettersSet& ls);
    friend class LettersBag;
  };



#endif