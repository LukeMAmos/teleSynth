#pragma once
#include "Filter/AllpassFilter.h"
#include "Filter/CombFilter.h"

//Schroder Reverb Build from Comb filters and all pass filters
class schroderReverb{
    
public:
    
    void prepare();
    
    float process(float input); 
    
    
private:
    
    
    
};
