#pragma once
#include <JuceHeader.h>
#include "CircBuffer/CircBuffer.h"

//y[n] = x[n] + ay[n - m]
class CombFilter{
    
public:
    
    void prepare(float sampleRate, float maxDelayS);
    
    void setVals(float delayVal, float gain);
    
    float process(float input);
    
    
private:
    
    CircBuffer circBuffer;
    
    float delayVal = 0.0f;
    float gain = 0.0f; 
};
