#pragma once
#include "EasyMatrix.h"



#include <opencv2/opencv.hpp>
#include <string>
using namespace std;
using namespace cv;
class filtre {
public:
	virtual void traitement(Mat *) = 0; // 1 fonction virtuelle pure

	virtual string getterName() = 0;



};
