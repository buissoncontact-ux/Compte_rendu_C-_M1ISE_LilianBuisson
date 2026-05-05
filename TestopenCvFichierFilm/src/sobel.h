#pragma once
#include "filtre.h"

class sobel : public filtre {
private:
    string Name;
public:
    void traitement(Mat *);
    string getterName();
    sobel();
    ~sobel();
};