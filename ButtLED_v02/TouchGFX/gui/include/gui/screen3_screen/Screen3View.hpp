#ifndef SCREEN3VIEW_HPP
#define SCREEN3VIEW_HPP

#include <gui_generated/screen3_screen/Screen3ViewBase.hpp>
#include <gui/screen3_screen/Screen3Presenter.hpp>

class Screen3View : public Screen3ViewBase
{
public:
    Screen3View();
    virtual ~Screen3View() {}
    virtual void setupScreen();
    virtual void tearDownScreen();

    virtual void ToggleLED_RED_ON();
    virtual void ToggleLED_RED_OFF();
    virtual void ToggleLED_GREEN_ON();
    virtual void ToggleLED_GREEN_OFF();

protected:
};

#endif // SCREEN3VIEW_HPP
