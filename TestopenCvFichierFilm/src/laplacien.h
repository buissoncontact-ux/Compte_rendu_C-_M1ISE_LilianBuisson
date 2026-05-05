#pragma once
#include "filtre.h"

class laplacien : public filtre {
private:
    string Name;
public:
    void traitement(Mat *);
    string getterName();
    
    laplacien();
    ~laplacien();
};