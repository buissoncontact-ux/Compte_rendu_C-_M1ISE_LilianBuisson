#include "vert.h"



vert::vert()
{
	Name = "vert";
}


vert::~vert()
{
}

void vert::traitement(Mat * f) {

	int lengthPicture = f->cols;
	int heightPicture = f->rows;
	for (int x = 0; x < lengthPicture; x++) {
		for (int y = 0; y < heightPicture; y++) {
		
			// colour filter rouge
			setRed(f, y, x, 0);
			setBlue(f, y, x, 0);
			//setGreen(f, y, x, 0);
			//f->data[3 * (f->cols * y + x) + BLUE]  = 0 ;
			//f->data[3 * (f->cols * y + x) + GREEN] = 0 ;

		}
	}
}
string vert::getterName() {

	return Name;
}
