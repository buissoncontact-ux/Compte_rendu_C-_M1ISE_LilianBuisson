#pragma once
#include "filtre.h"
#include "cropping.h"

class binarisation : public filtre {
private:
    string Name; 
public:
    binarisation();
    ~binarisation();
    void traitement(Mat * f);
    string getterName();
};