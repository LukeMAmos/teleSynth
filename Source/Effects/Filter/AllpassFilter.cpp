#include "AllpassFilter.h"



void AllpassFilter::prepare(float sampleRate , float maxDelayS){
    
    
    circBuffer.prepare(sampleRate, maxDelayS);
}

void AllpassFilter::setVals(float delayTimeS , float gain){
    
    this->delayVal = delayTimeS;
    this->gain = gain;
    
}

float AllpassFilter::process(float input){
    
    
    float dSample = circBuffer.getSample(delayVal); // w[n-N]
    float w = input + (gain * dSample); //w[n] = x[n] + gw[n-N]
    circBuffer.input(w); //Circ buffer holds a stream of w values 
    
    
    // y[n] = -gw[n] + w[n-N]
    float out = -(gain * w) + (dSample);
    
    return out;
}
