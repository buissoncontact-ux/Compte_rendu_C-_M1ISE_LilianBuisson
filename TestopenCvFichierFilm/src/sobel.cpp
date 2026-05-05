#include "sobel.h"

sobel::sobel() { Name = "sobel"; }
sobel::~sobel() {}

void sobel::traitement(Mat * f) {
    int matrixY[3][3] = { {-1,-2,-1}, {0,0,0}, {1,2,1} };
    int matrixX[3][3] = { {-1,0,1}, {-2,0,2}, {-1,0,1} };

    cvtColor(*f, *f, COLOR_BGR2GRAY);

    int lengthPicture = f->cols;
    int heightPicture = f->rows;

    Mat imgOut;
    imgOut.create(heightPicture, lengthPicture, CV_8U);

    for (int x = 1; x < lengthPicture - 1; x++) {
        for (int y = 1; y < heightPicture - 1; y++) {
            int resultGx = 0;
            int resultGy = 0;
            for (int i = -1; i < 2; i++) {
                for (int j = -1; j < 2; j++) {
                    resultGx += getGray(f, y+i, x+j) * matrixX[i+1][j+1];
                    resultGy += getGray(f, y+i, x+j) * matrixY[i+1][j+1];
                }
            }
            int result = abs(resultGx) + abs(resultGy);
            if (result > 255) result = 255;
            if (result < 0)   result = 0;
            imgOut.data[imgOut.cols * y + x] = result;
        }
    }
    *f = imgOut;
}

string sobel::getterName() { return Name; }