#pragma once
#include <JuceHeader.h>
#include "Filter/BiquadFilter.h"
#include "Reverb/Reverb.h"
#include "Distortion/Distortion.h"

//Class for processing the synths built in effects
//Effects, Reverb, Distortion, Biquad Filter
class EffectsProcessor{
    
public:
    
    void prepare(double sampleRateIn);
    
    void processEffects(juce::AudioBuffer<float>& buffer);
    
    void setLinearEffectControl(float sliderValue);
    
private:
    
    //Effects Objects
    SchroderReverb reverb[2]; 
    BiquadFilter biquadFilters[2]; 
    hardClipping hardClipping;
    
};
