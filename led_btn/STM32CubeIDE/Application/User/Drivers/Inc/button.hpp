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
	volatile bool pressedFlag;
	uint32_t lastInterruptTime;
	const uint32_t debounceDelay = 20;
public:
	Button(GPIO_TypeDef* p, uint16_t pn);
	void handleInterrupt();
	bool wasPressed();
};

#endif /* APPLICATION_USER_DRIVERS_INC_BUTTON_HPP_ */
