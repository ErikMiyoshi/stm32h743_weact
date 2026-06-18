/*
 * interrupts.cpp
 *
 *  Created on: Jun 15, 2026
 *      Author: erikm
 */
#include "main.h"
#include "interrupts.hpp"

Button* ButtonDispatcher::registry[16] = {nullptr};

void ButtonDispatcher::registerButton(uint16_t pin, Button* btn) {
	uint8_t index = __builtin_ctz(pin);
	if(index < 16) {
		registry[index] = btn;
	}
}

void ButtonDispatcher::dispatch(uint16_t pin) {
	int index = __builtin_ctz(pin);
	if (index < 16 && registry[index] != nullptr) {
		registry[index]->handleInterrupt();
	}
}


void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin) {
    if (GPIO_Pin == BTN_Pin) {
    	ButtonDispatcher::dispatch(GPIO_Pin);
    }
}
