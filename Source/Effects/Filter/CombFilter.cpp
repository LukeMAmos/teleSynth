#include "CombFilter.h"



void CombFilter::prepare(float sampleRate, float maxDelayS){
    
    circBuffer.prepare(sampleRate, maxDelayS);
    
}

void CombFilter::setVals(float delayVal, float gain){
    
    this->delayVal = delayVal;
    this->gain = gain;
    
    
}

float CombFilter::process(float input){

    //Take previous outbut from circ Buffer
    float delayOut = circBuffer.getSample(delayVal);
    float output = input + (gain * (delayOut));
    //Input output to circBuffer
    circBuffer.input(output);
    
    
    return output;
}
