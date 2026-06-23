#include <string.h>
#include <stdlib.h>
void checkstrsrv() {
    char root = "/";
    char pathtoconf = "/etc/boot/bootserverces.config";
}
int secssus = 1;
int fail = 0;
int systemservceboot() {
    /* Driver loader */
    system("/bin/loaddrv.o");
    /* Učitavanje mreže */
    system("/bin/netd.o");
    /* Log servis */
    system("/bin/logd.o");
    /* Udev ili tvoj device manager */
    system("/bin/devd.o");
    /* Pokretanje login managera ili shell-a */
    system("/bin/login.o");
    return fail;}
int systemserviceboot(fail; secssus)
{
    if (system("/bin/loaddrv") != 0)
        return fail;

    if (system("/bin/netd") != 0)
        return fail;

    if (system("/bin/logd") != 0)
        return fail;

    if (system("/bin/devd") != 0)
        return fail;

    if (system("/bin/login") != 0)
        return fail;

    return success;
}
    