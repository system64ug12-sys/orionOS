const char *vfs_map(const char *path)
{
    if (!strncmp(path, "/proc", 5))
        return "procfs";

    if (!strncmp(path, "/sys", 4))
        return "sysfs";

    if (!strncmp(path, "/dev", 4))
        return "devtmpfs";

    return "fat32";
}
int mount(){
    system("/boot/initramfsU/bin/map.o");
}