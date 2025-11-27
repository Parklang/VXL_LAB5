#ifndef INC_COMMUNICATION_UART_H_
#define INC_COMMUNICATION_UART_H_

#include "main.h"
#include "global.h"

#define INIT        0
#define READ_ADC    1
#define SHOW_ADC    2

extern uint32_t adc_value;



void communication_uart_run();

#endif /* INC_COMMUNICATION_UART_H_ */
