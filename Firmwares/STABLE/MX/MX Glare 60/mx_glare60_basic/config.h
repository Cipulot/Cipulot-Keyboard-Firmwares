/* Copyright 2026 Cipulot
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#pragma once

// ---------------------------------------------------------------------------
// RGB / PWM configuration (Neopixels via PWM + DMA)
// ---------------------------------------------------------------------------
#define WS2812_PWM_DRIVER PWMD1
#define WS2812_PWM_CHANNEL 2
#define WS2812_PWM_PAL_MODE 2
#define WS2812_DMA_STREAM STM32_DMA1_STREAM5
#define WS2812_DMA_CHANNEL 6

#define VIA_FIRMWARE_VERSION 0
