#pragma once
#include "Filter/AllpassFilter.h"
#include "Filter/CombFilter.h"

//Schroder Reverb Build from Comb filters and all pass filters
class SchroderReverb{
    
public:
    
    SchroderReverb();
    
    void prepare(float sampleRate);
    
    float process(float input); 
    
    float seriesAllP(float inputs);
    float parallelCombs(float input); 
    
private:
    
    const static int nCombs = 5;
    const static int nAllP = 4;
    
    std::vector<CombFilter> combFilters;
    std::vector<AllpassFilter> allpassFilters;
    
    //Delay Times in Seconds for the combFilters and All Pass Filters 
    float combTimesS[nCombs] { 0.030091f, 0.032902f, 0.036440f, 0.039615f, 0.043107f };
    float combGains[nCombs] { 0.9013f, 0.8926f, 0.8818f, 0.8721f, 0.8617f };
    float allpTimesS[nAllP] { 0.012608f, 0.010000f, 0.007732f, 0.005102f };
    
};
