#ifndef MICROPY_HW_BOARD_NAME
// Can be set by mpconfigboard.cmake.
#define MICROPY_HW_BOARD_NAME               "Generic ESP32S3 module"
#endif
#define MICROPY_HW_MCU_NAME                 "ESP32S3"

// Enable UART REPL for modules that have an external USB-UART and don't use native USB.
#define MICROPY_HW_ENABLE_UART_REPL         (1)

#define MICROPY_HW_I2C0_SCL                 (9)
#define MICROPY_HW_I2C0_SDA                 (8)

#define MICROPY_CAMERA_PIN_D0       (12)
#define MICROPY_CAMERA_PIN_D1       (13)
#define MICROPY_CAMERA_PIN_D2       (15)
#define MICROPY_CAMERA_PIN_D3       (11)
#define MICROPY_CAMERA_PIN_D4       (14)
#define MICROPY_CAMERA_PIN_D5       (10)
#define MICROPY_CAMERA_PIN_D6       (7)
#define MICROPY_CAMERA_PIN_D7       (2)
#define MICROPY_CAMERA_PIN_PCLK     (9)
#define MICROPY_CAMERA_PIN_VSYNC    (6)
#define MICROPY_CAMERA_PIN_HREF     (4)
#define MICROPY_CAMERA_PIN_XCLK     (8)
#define MICROPY_CAMERA_PIN_PWDN     (17)
#define MICROPY_CAMERA_PIN_RESET    (-1)
#define MICROPY_CAMERA_PIN_SIOD     (21)        // SDA
#define MICROPY_CAMERA_PIN_SIOC     (16)        // SCL
#define MICROPY_CAMERA_XCLK_FREQ    (20000000)  // Frequencies are normally either 10 MHz or 20 MHz
#define MICROPY_CAMERA_FB_COUNT     (1)         // The value is between 1 (slow) and 2 (fast, but more load on CPU and more ram usage)
#define MICROPY_CAMERA_JPEG_QUALITY (85)        // Quality of JPEG output in percent. Higher means higher quality.
#define MICROPY_CAMERA_GRAB_MODE    (0)         // 0=WHEN_EMPTY (might have old data, but less resources), 1=LATEST (best, but more resources)