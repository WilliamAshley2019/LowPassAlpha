#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

class LowpassAudioProcessorEditor : public juce::AudioProcessorEditor
{
public:
    LowpassAudioProcessorEditor(LowpassAudioProcessor&);
    ~LowpassAudioProcessorEditor() override;

    void paint(juce::Graphics&) override;
    void resized() override;

private:
    LowpassAudioProcessor& processorRef;

    juce::Slider cutoffSlider;
    juce::Slider qSlider;

    using Attachment = juce::AudioProcessorValueTreeState::SliderAttachment;
    std::unique_ptr<Attachment> cutoffAttachment;
    std::unique_ptr<Attachment> qAttachment;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(LowpassAudioProcessorEditor)
};