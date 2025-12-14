#ifndef LETTERSBAGH
#define LETTERSBAGH
#include "LettersSet.h"
#include <vector>
#include <iostream>


class LettersBag{
  private:
    std::vector<char> letras;
  public:
    LettersBag(const LettersSet& letterset);
    char extractLetter();
    std::vector<char> extractLetter(int num);
    int size() const;
    void insert(char c);
    void erase(char c);
    void clear();
  
    

};

#endif