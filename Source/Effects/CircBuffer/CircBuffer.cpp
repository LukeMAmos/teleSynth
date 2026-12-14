#include "CircBuffer.h"


void CircBuffer::prepare(float sampleRate, float maxDelaySeconds){
    
    maxDelayS = maxDelaySeconds;
    int nSamples = int(sampleRate * maxDelaySeconds);
    
    samples.assign(size_t(nSamples) , 0.0f);
    this->sampleRate = sampleRate;
    
    writePos = 0;
}

void CircBuffer::input(float input){
    
    samples[size_t(writePos)] = input;
    writePos++;
    
    
}

float CircBuffer::getSample(float delaySeconds){
    
    //truncate to lower sample
    int dSamples = juce::roundToInt(delaySeconds * sampleRate);
    
    float sample = samples[size_t(writePos - dSamples)];
    
    return sample;
}
