// motores.h
// prototipos de las funciones del motor
#pragma once

#ifndef MOTORES_H
#define MOTORES_H

#include "config.h"


void iniciarMotor();
void MoveN_motor(int senal);   // 1 = sube, -1 = baja, 0 = parado

#endif
