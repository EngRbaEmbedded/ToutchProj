#include <gui/screen3_screen/Screen3View.hpp>
#include <main.h>

Screen3View::Screen3View()
{

}

void Screen3View::setupScreen()
{
    Screen3ViewBase::setupScreen();
}

void Screen3View::tearDownScreen()
{
    Screen3ViewBase::tearDownScreen();
}

void Screen3View::ToggleLED_RED_ON()
{
	HAL_GPIO_WritePin(LED_RED_OUT_GPIO_Port, LED_RED_OUT_Pin, GPIO_PIN_SET);
}

void Screen3View::ToggleLED_RED_OFF()
{
	HAL_GPIO_WritePin(LED_RED_OUT_GPIO_Port, LED_RED_OUT_Pin, GPIO_PIN_RESET);
}

void Screen3View::ToggleLED_GREEN_ON()
{
	HAL_GPIO_WritePin(LED_GREEN_OUT_GPIO_Port, LED_GREEN_OUT_Pin, GPIO_PIN_SET);
}

void Screen3View::ToggleLED_GREEN_OFF()
{
	HAL_GPIO_WritePin(LED_GREEN_OUT_GPIO_Port, LED_GREEN_OUT_Pin, GPIO_PIN_RESET);
}
