#include "fat32.h"

int fat32_mount(const char *device)
{
    /* učitaj boot sektor */
    return 0;
}

uint32_t fat32_get_next_cluster(uint32_t cluster)
{
    /* pročitaj sledeći cluster iz FAT tabele */
    return 0;
}

int fat32_open(const char *path)
{
    /* pronađi fajl u direktorijumu */
    return 0;
}

int fat32_read(int fd, void *buf, uint32_t size)
{
    /* čitaj podatke iz cluster lanca */
    return 0;
}

int fat32_write(int fd, const void *buf, uint32_t size)
{
    /* upiši podatke */
    return 0;
}