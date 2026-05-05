#include "analyse.h"


analyse::analyse() { 
    Name = "analyse"; 
}

analyse::~analyse() {}

string analyse::getterName() { 
    return Name; 
}

void analyse::traitement(Mat * f) {
    if (f == nullptr || f->empty()) return;


    cropFilter.traitement(f);
    Mat work;

   

    // 1. Passage en niveaux de gris (Base du PDF)
    if (f->channels() == 3) {
        cvtColor(*f, work, COLOR_BGR2GRAY);
    } else {
        work = f->clone();
    }

    
    blur(work, work, Size(3, 3));

    threshold(work, work, 130, 255, THRESH_BINARY);


    Mat edges;
    Canny(work, edges, 50, 150);

  
    vector<Vec4i> lines_list;

    HoughLinesP(edges, lines_list, 1, CV_PI / 180, 50, 10, 40);

    // 6. Dessin des résultats
    for (size_t i = 0; i < lines_list.size(); i++) {
        Vec4i l = lines_list[i];
        
        // Tracé de la ligne (Vert)
        line(*f, Point(l[0], l[1]), Point(l[2], l[3]), Scalar(0, 255, 0), 2);
    }
}