#pragma once

#include <opencv2/opencv.hpp>
#include <string>
#include <vector>
#include "filtre.h"
#include "cropping.h"

using namespace cv;
using namespace std;

class analyse : public filtre {
public:
    analyse();
    ~analyse();
    void traitement(Mat * f);
    string getterName();

private:
    string Name;
    cropping cropFilter;
};

