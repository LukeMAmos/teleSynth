#pragma once
#include <JuceHeader.h>
#include "Effects/CircBuffer/CircBuffer.h"

//Implementing with a single buffer instead of two
// w[n] = x[n] + gw[n-N]
// y[n] = -gw[n] + w[n-N]

class AllpassFilter{
    
public:
    
    void prepare(float sampleRate , float maxDelayS);
    
    void setVals(float delayTimeS , float gain);
    
    float process(float input);
    
private:
    
    CircBuffer circBuffer;
    
    float delayVal = 0.0f;
    float gain = 0.0f; 
};
