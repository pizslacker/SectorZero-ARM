/*
 * SectorZero-ARM - Bare-Metal ARM Bootloader & Minimal C Kernel
 * SPDX-License-Identifier: MIT
 * Copyright (c) 2026 k!M/pizslacker
 */

// QEMU 'virt' machine PL011 UART Data Register
volatile unsigned int * const UART0_DR = (unsigned int *)0x09000000;

void print_uart0(const char *s) {
    while(*s != '\0') {
        *UART0_DR = (unsigned int)(*s);
        s++;
    }
}

void kmain(void) {
    print_uart0("SectorZero-ARM: Hello from emulated ARM/CortexA53 Silicon!\r\n");
    
    while(1) {
        // Halt loop
    }
}
