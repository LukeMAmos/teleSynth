#include "Reverb.h"


SchroderReverb::SchroderReverb() : combFilters(nCombs) , allpassFilters(nAllP){
    
    
}

void SchroderReverb::prepare(float sampleRate){
    
    int pos = 0;
    for(auto& comb : combFilters){
        
        comb.prepare(sampleRate, 0.1f); //Max delay time of 100 milliseconds
        comb.setVals(combTimesS[pos], combGains[pos]);
        
        pos++;
    }
    
    pos = 0;
    for(auto& allpass : allpassFilters){

        
        allpass.prepare(sampleRate, 0.15f); //Max delay time of 150ms 
        allpass.setVals(allpTimesS[pos], 0.707f);
        
        pos++;
    }
}

float SchroderReverb::process(float input){
    
    float combOut = parallelCombs(input);
    float allpOut = seriesAllP(combOut);
    
    
    return allpOut;
}


float SchroderReverb::parallelCombs(float input){
    
    float total = 0.0f;
    for(auto& comb : combFilters){
        
        total += comb.process(input);
        
    }
    total /= nCombs ;
    
    
    return total;
}


float SchroderReverb::seriesAllP(float input){
    
    float out = allpassFilters[0].process(input);
    
    for(int i = 1; i < nAllP ; i++){
        
        out = allpassFilters[size_t(i)].process(out);
    }
    
    return out;
}
