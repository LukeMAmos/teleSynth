#include "Distortion.h"



void hardClipping::prepare(float gainVal){
    
    //set the gain value
    this->gainVal = gainVal;

}

float hardClipping::process(float input){
    
    //Gain multiplication
    input = input * gainVal;
    
    //Hard clipping
    if(input >= 1.0f){
        input = 1.0f;
    }else if(input <= -1.0f){
        input = -1.0f;
    }
    
    //Bring the level back to original input level
    float output = input / gainVal;
    
    return output;
}
