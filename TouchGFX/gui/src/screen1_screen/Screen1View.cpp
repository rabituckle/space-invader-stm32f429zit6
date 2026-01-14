#include <gui/screen1_screen/Screen1View.hpp>
#include "stm32f4xx_hal.h"
#include <stm32f4xx_hal_rng.h>
#include "cmsis_os.h"
extern RNG_HandleTypeDef hrng;
Screen1View::Screen1View() {

}

void Screen1View::setupScreen() {
	localImageX = presenter->GetImageX();
	Screen1ViewBase::setupScreen();
	player.setX(localImageX);
	bullet.setX(0);
	textArea1.setWildcard(textArea1Buffer);
	uint32_t randomnumber;
	HAL_RNG_GenerateRandomNumber(&hrng, &randomnumber);
	enemy4.setX(randomnumber%240);
//	bullet.setX(localImageX+12);
	currentScore=0;
	updateScore(currentScore);
}

void Screen1View::tearDownScreen() {
	Screen1ViewBase::tearDownScreen();
}

void Screen1View::updateScore(int score)
{
    Unicode::snprintf(textArea1Buffer, TEXTAREA1_SIZE, "%d", score);


    textArea1.invalidate();
}

void Screen1View::handleTickEvent()
{
	Screen1ViewBase::handleTickEvent();
	tickCount++;
	enemy4.setY(tickCount*1%320);
	bullet.setY(260-tickCount*1%320);
	if (bullet.isVisible() && enemy4.isVisible())
	    {
	        if (bullet.getRect().intersect(enemy4.getRect()))
	        {
	            bullet.setVisible(false);
	            enemy4.setVisible(false);
	            currentScore += 10;
	            updateScore(currentScore);
	            bullet.invalidate();
	            enemy4.invalidate();
	        }
	    }
	invalidate();
}
