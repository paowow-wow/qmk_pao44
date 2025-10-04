#pragma once

#include "config_common.h"

// USB descriptor
#define VENDOR_ID       0xFEED
#define PRODUCT_ID      0x6060
#define DEVICE_VER      0x0001
#define MANUFACTURER    Paolo Angeles
#define PRODUCT         pao44

// Matrix size
#define MATRIX_ROWS 4
#define MATRIX_COLS 14

// Pin mapping
#define MATRIX_ROW_PINS { GP0, GP1, GP2, GP3 }
#define MATRIX_COL_PINS { GP4, GP5, GP6, GP7, GP8, GP9, GP10, GP11, GP12, GP13, GP14, GP15, GP16, GP17}
#define DIODE_DIRECTION COL2ROW
