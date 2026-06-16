/*
 * button.cpp
 *
 *  Created on: Jun 15, 2026
 *      Author: erikm
 */
#include "button.hpp"

Button::Button(GPIO_TypeDef* port, uint16_t pin) : port(port), pin(pin), lastState(false) {}

bool Button::isPressed() {
	bool currentState = (HAL_GPIO_ReadPin(port, pin) == GPIO_PIN_RESET);

	if(currentState == !lastState) {
		HAL_Delay(20);
		lastState = true;
		return true;
	}

	lastState = currentState;
	return false;
}

