#ifndef _DEVICE_UART_H
#define _DEVICE_UART_H

#include <microx/device.h>
#include <device/driver.h>

struct uart_device {
    struct device *device; // ptr to device
    struct driver *driver; // ptr to driver
}

// QEMU places UART at address 0x1000_0000
#define UART0 0x10000000

// simple putc function for now
void uart_putc(char);

#endif // _DEVICE_16550_H
