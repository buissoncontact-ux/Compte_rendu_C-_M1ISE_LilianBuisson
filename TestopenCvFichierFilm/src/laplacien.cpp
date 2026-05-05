#include "laplacien.h"

laplacien::laplacien() { Name = "laplacien"; }
laplacien::~laplacien() {}

void laplacien::traitement(Mat * f) {
    int matrix[3][3] = { {0,1,0}, {1,-4,1}, {0,1,0} };

    cvtColor(*f, *f, COLOR_BGR2GRAY);

    int lengthPicture = f->cols;
    int heightPicture = f->rows;

    Mat imgOut;
    imgOut.create(heightPicture, lengthPicture, CV_8U);

    for (int x = 1; x < lengthPicture - 1; x++) {
        for (int y = 1; y < heightPicture - 1; y++) {
            int result = 0;
            for (int i = -1; i < 2; i++) {
                for (int j = -1; j < 2; j++) {
                    result += getGray(f, y+i, x+j) * matrix[i+1][j+1];
                }
            }
            if (result > 255) result = 255;
            if (result < 0)   result = 0;
            imgOut.data[imgOut.cols * y + x] = result;
        }
    }
    *f = imgOut;
}

string laplacien::getterName() { return Name; }