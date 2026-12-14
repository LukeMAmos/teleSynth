#include <juce_gui_basics/juce_gui_basics.h>
#include "ThemeColours.h"
class DistortionButton : public juce::Button {
    

public:
    
    DistortionButton();
    void resized() override;
    
    void paintButton(Graphics &g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override;
    
private:
    
    
};
