/*
 * Led.cpp
 *
 *  Created on: Jun 15, 2026
 *      Author: erikm
 */

#include "Led.hpp"

Led::Led(GPIO_TypeDef* p, uint16_t pn) : port(p), pin(pn) {}

void Led::ledOn() {
	HAL_GPIO_WritePin(port, pin, GPIO_PIN_SET);
}

void Led::ledOff() {
	HAL_GPIO_WritePin(port, pin, GPIO_PIN_RESET);
}

void Led::ledToggle() {
	HAL_GPIO_TogglePin(port, pin);
}
