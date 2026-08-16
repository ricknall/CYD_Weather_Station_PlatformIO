#pragma once

#include <Arduino.h>

uint8_t moon_phase(int year, int month, int day, double hour, int* phaseIndex);
