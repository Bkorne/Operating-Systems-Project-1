/**
 * main.c
 */

#include <stdio.h>
#include <stdlib.h>

#include "disk.h"
#include "cpu.h"
#include "memory.h"

int main(void)
{
    const char *progfile = "program.txt"; //hard coded program file name, change as needed
    Base = 4;
    PC = 0;

    printf("Loading program '%s' at address %d\n", progfile, Base);
    load_prog((char*)progfile, Base);

    printf("Starting CPU execution...\n");
    while (1) {
        int cont = clock_cycle();
        if (!cont) break;
    }

    printf("Program exited.\n\n");

    printf("First 20 memory locations:\n");
    for (int i = 0; i < 20; ++i) {
        int *slot = mem_read(i);
        if (slot) {
            printf("[%2d] OP=%d ARG=%d\n", i, slot[0], slot[1]);
        } else {
            printf("[%2d] (out of bounds)\n", i);
        }
    }

    printf("\nRegisters after execution:\n");
    printf("Base=%d PC=%d IR0=%d IR1=%d AC=%d MAR=%d MBR=%d\n",
           Base, PC, IR0, IR1, AC, MAR, MBR);

    return 0;
}
