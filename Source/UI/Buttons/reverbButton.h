#include <juce_gui_basics/juce_gui_basics.h>
#include "ThemeColours.h"
class ReverbButton : public juce::Button {
    

public:
    
    ReverbButton();
    void resized() override;
    
    void paintButton(Graphics &g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override;
    
private:
    
    
};
