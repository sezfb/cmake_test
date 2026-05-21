#include <stdio.h>
#include <stdint.h>
#include <string.h>

#include "crc16_ccitt.h"

int main(void)
{
    crc16_cfg_t cfg =
    {
        .poly   = 0x1021,
        .init   = 0xFFFF,
        .xorout = 0x0000
    };

    crc16_generate_table(&cfg);

    const uint8_t data[] = "123456789";

    uint16_t crc = crc16_calc(data, strlen((char*)data), &cfg);

    printf("CRC16 = 0x%04X\n", crc);

    return 0;
}