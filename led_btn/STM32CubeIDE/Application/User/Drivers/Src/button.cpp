/*
 * button.cpp
 *
 *  Created on: Jun 15, 2026
 *      Author: erikm
 */
#include "button.hpp"

Button::Button(GPIO_TypeDef* port, uint16_t pin) :
	port(port),
	pin(pin),
	pressedFlag(false),
	lastInterruptTime(0) {}

void Button::handleInterrupt() {
	uint32_t currentTime = HAL_GetTick();

	if ((currentTime - lastInterruptTime) > debounceDelay) {
		if (HAL_GPIO_ReadPin(port, pin) == GPIO_PIN_SET) {
			pressedFlag = true;
		}
	}
	lastInterruptTime = currentTime;
}

bool Button::wasPressed() {
	if(pressedFlag) {
		pressedFlag = false;
		return true;
	}
	return false;
}

