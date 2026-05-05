#include <opencv2/opencv.hpp>
#include <iostream>
#include "listeFiltres.h"
#include <vector>
 
using namespace std;
using namespace cv;
 
int main(){
	vector<filtre*> listV ;
	

	listV.push_back(new rouge());
  listV.push_back(new vert());
  listV.push_back(new bleu());
  listV.push_back(new sobel());
  listV.push_back(new laplacien());
  listV.push_back(new cropping());
  listV.push_back(new binarisation());
  listV.push_back(new analyse());
  // Create a VideoCapture object and open the input file
  // If the input is the web camera, pass 0 instead of the video file name

		VideoCapture cap("conveyorKapla4.mp4");
		//VideoCapture cap(0,0);
  // Check if camera opened successfully
  if(!cap.isOpened()){
    cout << "Error opening video stream or file" << endl;
	
    return -1;
  }
  int index = 3;
  Mat frameIn;
  Mat frameOut;
  while(1){
	  Mat frameIn;
	  Mat frameOut;
    // Capture frame-by-frame
    cap >> frameIn;
	//frame.
	listV[index]->traitement(&frameIn);
  cap >> frameIn;

// Ajoute cette vérification AVANT le traitement
if (frameIn.empty()) break;

listV[index]->traitement(&frameIn);
 
    // Display the resulting frame
	imshow("Frame",frameIn );
 
    // Press  ESC on keyboard to exit
	char c= (char) waitKey(33);
    if(c==27)       break;
	else if (c>= '0' && c <= '9')
					index = c - 48;
  }
  
  // When everything done, release the video capture object
  cap.release();
 
  // Closes all the frames
  destroyAllWindows();
  
  return 0;
}
