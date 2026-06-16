/*
 * button.hpp
 *
 *  Created on: Jun 15, 2026
 *      Author: erikm
 */

#ifndef APPLICATION_USER_DRIVERS_INC_BUTTON_HPP_
#define APPLICATION_USER_DRIVERS_INC_BUTTON_HPP_

#include "main.h"

class Button {
private:
	GPIO_TypeDef* port;
	uint16_t pin;
	bool lastState;
	bool currentState;
	uint32_t lastDebounceTime;
public:
	Button(GPIO_TypeDef* p, uint16_t pn);
	bool isPressed();
};

#endif /* APPLICATION_USER_DRIVERS_INC_BUTTON_HPP_ */
