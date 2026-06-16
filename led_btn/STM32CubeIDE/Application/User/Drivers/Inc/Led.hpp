/*
 * Led.hpp
 *
 *  Created on: Jun 15, 2026
 *      Author: erikm
 */

#ifndef APPLICATION_USER_DRIVERS_INC_LED_HPP_
#define APPLICATION_USER_DRIVERS_INC_LED_HPP_

#include "main.h"

class Led {
private:
	GPIO_TypeDef* port;
	uint16_t pin;
public:
	Led(GPIO_TypeDef* port, uint16_t pin);

	void ledOn();
	void ledOff();
	void ledToggle();
};

#endif /* APPLICATION_USER_DRIVERS_INC_LED_HPP_ */
