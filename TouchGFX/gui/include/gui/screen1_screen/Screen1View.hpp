#ifndef SCREEN1VIEW_HPP
#define SCREEN1VIEW_HPP

#include <gui_generated/screen1_screen/Screen1ViewBase.hpp>
#include <gui/screen1_screen/Screen1Presenter.hpp>

class Screen1View : public Screen1ViewBase
{
public:
    Screen1View();
    virtual ~Screen1View() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
    virtual void handleTickEvent();

protected:
    int16_t localImageX;
    uint32_t tickCount;
    int currentScore;
    void updateScore (int currentScore);
    static const uint16_t TEXTAREA1_SIZE = 10;
    Unicode::UnicodeChar textArea1Buffer[TEXTAREA1_SIZE];
};

#endif // SCREEN1VIEW_HPP
