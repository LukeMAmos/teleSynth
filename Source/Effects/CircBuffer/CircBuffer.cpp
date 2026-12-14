#include "CircBuffer.h"


void CircBuffer::prepare(float sampleRate, float maxDelaySeconds){
    
    maxDelayS = maxDelaySeconds;
    int nSamples = int(sampleRate * maxDelaySeconds);
    
    samples = new float[unsigned(nSamples)];
    
    this->sampleRate = sampleRate;
    
}

void CircBuffer::input(float input){
    
    samples[writePos] = input;
    writePos++;
    
    
}

float CircBuffer::getSample(float delaySeconds){
    
    //truncate to lower sample
    int dSamples = int(delaySeconds * sampleRate);
    
    float sample = samples[writePos - dSamples];
    
    return sample;
}
