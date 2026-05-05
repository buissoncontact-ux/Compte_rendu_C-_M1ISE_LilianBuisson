#pragma once
#include "filtre.h"

class cropping : public filtre {
private:
    string Name;
public:
    void traitement(Mat *);
    string getterName();
    
    cropping();
    ~cropping();
};