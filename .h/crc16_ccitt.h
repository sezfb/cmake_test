#ifndef CRC16_CCITT_H
#define CRC16_CCITT_H // Include guard

#include <stdint.h> // For uint8_t, uint16_t
#include <stddef.h> // For size_t

// -----------------------------------------------------------------------------
// CONFIG
// -----------------------------------------------------------------------------

typedef struct
{
    uint16_t poly;
    uint16_t init;
    uint16_t xorout;
} crc16_cfg_t;

// -----------------------------------------------------------------------------
// API
// -----------------------------------------------------------------------------

void crc16_generate_table(const crc16_cfg_t *cfg);

uint16_t crc16_calc(const uint8_t *data,
                    size_t len,
                    const crc16_cfg_t *cfg);

#endif