/*
 * interrupts.hpp
 *
 *  Created on: Jun 15, 2026
 *      Author: erikm
 */

#ifndef APPLICATION_USER_DRIVERS_INC_INTERRUPTS_HPP_
#define APPLICATION_USER_DRIVERS_INC_INTERRUPTS_HPP_

#include "button.hpp"

class ButtonDispatcher {
private:
	static Button* registry[16];
public:
	static void registerButton(uint16_t pin, Button* btn);
	static void dispatch(uint16_t pin);
};

#endif /* APPLICATION_USER_DRIVERS_INC_INTERRUPTS_HPP_ */
