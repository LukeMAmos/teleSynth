#include "CircBuffer.h"


void CircBuffer::prepare(float sampleRate, float maxDelaySeconds){
    
    maxDelayS = maxDelaySeconds;
    nSamples = int(sampleRate * maxDelaySeconds);
    
    samples.assign(size_t(nSamples) , 0.0f);
    this->sampleRate = sampleRate;
    
    writePos = 0;
}

void CircBuffer::input(float input){
    
    samples[size_t(writePos)] = input;
    writePos = (writePos + 1) % int(samples.size());
    
    
}

float CircBuffer::getSample(float delaySeconds){
    
    //truncate to lower sample
    int dSamples = juce::jlimit((int)0 , int(samples.size() - 1) , int(juce::roundToInt(delaySeconds * sampleRate)));
    
    int idx = writePos - dSamples;
    if(idx < 0)
        idx += nSamples; 
    
    float sample = samples[size_t(idx)];
    
    return sample;
}
