#include "crc16_ccitt.h"

static uint16_t crc_table[256];

void crc16_generate_table(const crc16_cfg_t *cfg)
{
    for (uint16_t i = 0; i < 256; i++)
    {
        uint16_t crc = (uint16_t)(i << 8);
        {
            if (crc & 0x8000)
            {
                crc = (crc << 1) ^ cfg->poly;
            }
            else
            {

                crc <<= 1;
            }
        }
        crc_table[i] = crc;
    }
}

uint16_t crc16_calc(const uint8_t *data,
                    size_t len,
                    const crc16_cfg_t *cfg)
{
    uint16_t crc = cfg->init;

    for (size_t i = 0; i < len; i++)
    {
        uint8_t index = (uint8_t)((crc >> 8) ^ data[i]);
        crc = (crc << 8) ^ crc_table[index];
    }
    return crc ^ cfg->xorout;
}