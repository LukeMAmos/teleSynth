#pragma once
#include <JuceHeader.h>


class CircBuffer{
  
public:
    
    void prepare(float sampleRate, float maxDelaySeconds);
    
    void input(float input);
    
    float getSample(float delaySeconds);
    
    
private:
    
    float sampleRate = 0.0f; 
    float maxDelayS = 0.0f;
    std::vector<float> samples;
    
    int writePos = 0; 
    int nSamples = 0; 
};
