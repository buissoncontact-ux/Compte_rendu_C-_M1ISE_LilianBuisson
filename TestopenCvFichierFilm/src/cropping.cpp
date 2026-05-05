#include "cropping.h"

cropping::cropping() { 
    Name = "cropping"; 
}

cropping::~cropping() {}

void cropping::traitement(Mat * f) {
    if (f->empty()) return;

    if (f->rows > 323 && f->cols > 629) {
        *f = (*f)(Range(173, 323), Range(173, 629));
    }

    Mat gray, bin;
    if (f->channels() > 1) {
        cvtColor(*f, gray, COLOR_BGR2GRAY);
    } else {
        gray = f->clone();
    }
    
    threshold(gray, bin, 150, 255, THRESH_BINARY);

    vector<vector<Point>> contours;
    findContours(bin, contours, RETR_EXTERNAL, CHAIN_APPROX_SIMPLE);

    double maxArea = 0;
    int maxIdx = -1;
    for (int i = 0; i < (int)contours.size(); i++) {
        double area = contourArea(contours[i]);
        if (area > maxArea) {
            maxArea = area;
            maxIdx = i;
        }
    }

    if (maxIdx != -1 && maxArea > 50) {
        Moments m = moments(contours[maxIdx]);
        
        if (m.m00 != 0) {
            int cx = (int)(m.m10 / m.m00);
            int cy = (int)(m.m01 / m.m00);

            circle(*f, Point(cx, cy), 5, Scalar(0, 0, 255), -1);

            double angle = 0.5 * atan2(2 * m.mu11, m.mu20 - m.mu02);
            
            line(*f, Point(cx, cy), 
                 Point(cx + 60 * cos(angle), cy + 60 * sin(angle)), 
                 Scalar(255, 0, 0), 2);
            line(*f, Point(cx, cy), 
                 Point(cx - 30 * sin(angle), cy + 30 * cos(angle)), 
                 Scalar(0, 255, 0), 2);
        }
    }
}

string cropping::getterName() { 
    return Name; 
}