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
	lastState(false),
	currentState(false),
	lastDebounceTime(0) {}

bool Button::isPressed() {
	bool reading = (HAL_GPIO_ReadPin(port, pin) == GPIO_PIN_SET);

	uint32_t now = HAL_GetTick();

	if(reading != lastState) {
		lastDebounceTime = now;
	}

	if(now - lastDebounceTime > 20) {
		if(reading != currentState) {
			currentState = reading;
		}

		if(currentState == true) {
			lastState = reading;
			return true;
		}
	}

	lastState = reading;
	return false;
}

