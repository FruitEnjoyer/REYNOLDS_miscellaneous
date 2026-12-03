/*
 * starter.h
 *
 *  Created on: Jul 9, 2026
 *      Author: user
 */

#ifndef INC_STARTER_H_
#define INC_STARTER_H_

#include "main.h"
#include "../../../../BLDC/bldc.h"
#if 1
#define STARTER_MAGPAIRS              2
#define STARTER_ALIGN_DELAY           1900     // [ms]
#define STARTER_PRESTARTUP_DELAY      0     // [ms]
#define STARTER_SPEEDUP_ACCELERATION  600  // [rpm / sec] // 600
#define STARTER_SPEEDUP_MINSPEED      60    // [rpm]
#define STARTER_SPEEDUP_MAXSPEED      2200  // [rpm] // 2200
#define STARTER_STARTUP_MINDUTY       180 // было 180
#define STARTER_CLOSELOOP_MINDUTY     0
#define STARTER_ARR_INITTARGET         3000
#define STARTER_SPEEDUP_INTER_NUM 42
#define STARTER_TIM_FREQ 160000000
#define STARTER_TIM_INIT_ARR 11999
#define STARTER_IC_PSC    160-1
#define STARTER_PWM_ARR 1000
#define STARTER_KP    (-0.025f)
#define STARTER_KI    (-0.01f)
#define STARTER_KD    (-0.001f)

#define STARTER_SPEEDUP_SET_PSC(speed) __HAL_TIM_SET_PRESCALER(&htim7, (uint32_t)(STARTER_TIM_FREQ / 6. / (STARTER_TIM_INIT_ARR + 1) / STARTER_MAGPAIRS / speed * 60 - 1)); // speed = [rpm]

extern bldc_t starter;

void Starter_Update();
uint16_t DutyByTargetStarter(float target);
void Starter_SetDuty(int32_t duty);

uint32_t Starter_GetPWM();

#endif
#endif /* INC_STARTER_H_ */
