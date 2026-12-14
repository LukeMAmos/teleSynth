#pragma once
#include <JuceHeader.h>


//Take the signal input plus a gain value multiple signal by gain value and then clip the signal at 1.0f and
class hardClipping{
    
public:
    
    void prepare(float gainVal);
    
    float process(float input);
    
    
private:
    
    float gainVal = 0.0f;
    
    
};
