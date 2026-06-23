#ifndef FAT32_H
#define FAT32_H

#include <stdint.h>

/* Atributi fajlova */
#define FAT32_ATTR_READONLY  0x01
#define FAT32_ATTR_HIDDEN    0x02
#define FAT32_ATTR_SYSTEM    0x04
#define FAT32_ATTR_VOLUMEID  0x08
#define FAT32_ATTR_DIRECTORY 0x10
#define FAT32_ATTR_ARCHIVE   0x20

/* Directory entry */
typedef struct {
    char name[11];
    uint8_t attr;
    uint8_t reserved;
    uint8_t ctime_ms;
    uint16_t ctime;
    uint16_t cdate;
    uint16_t adate;
    uint16_t cluster_high;
    uint16_t mtime;
    uint16_t mdate;
    uint16_t cluster_low;
    uint32_t size;
} __attribute__((packed)) fat32_dir_entry_t;

/* Funkcije */
int fat32_mount(const char *device);
int fat32_open(const char *path);
int fat32_read(int fd, void *buf, uint32_t size);
int fat32_write(int fd, const void *buf, uint32_t size);
int fat32_close(int fd);

#endif