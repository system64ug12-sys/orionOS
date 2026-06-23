#include <unistd.h>
#include <sys/mount.h>
#include <stdio.h>

int main(void)
{
    char *args[] = { "/newroot/init", NULL };

    if (mount("proc", "/proc", "proc", 0, NULL) < 0)
        perror("mount proc");

    if (mount("sysfs", "/sys", "sysfs", 0, NULL) < 0)
        perror("mount sys");

    if (mount("devtmpfs", "/dev", "devtmpfs", 0, NULL) < 0)
        perror("mount dev");

    if (mount("/dev/sda1", "/newroot", "ext4", 0, NULL) < 0)
        perror("mount root");

    execv("/newroot/init", args);

    perror("execv");

    while (1)
        ;

    return 1;
    execv("/boot/s2/stage2.run", args);
}