#include "binarisation.h"

binarisation::binarisation() { 
    Name = "binarisation"; 
}

binarisation::~binarisation() {}

void binarisation::traitement(Mat * f) {
    if (f->empty()) return;
    
    
    if (f->channels() > 1) {
        cvtColor(*f, *f, COLOR_BGR2GRAY);
    }
    threshold(*f, *f, 127, 255, THRESH_BINARY);
}

string binarisation::getterName() { 
    return Name; 
}