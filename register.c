#include <string.h>
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include "monitor_ioctl.h"

int main() {
    int fd = open("/dev/container_monitor", O_RDWR);
    
    struct monitor_request req;
    req.pid =4500;  // change PID
    strcpy(req.container_id, "c1");
    req.soft_limit_bytes = 50 * 1024 * 1024;
    req.hard_limit_bytes = 100 * 1024 * 1024;

    ioctl(fd, MONITOR_REGISTER, &req);

    close(fd);
    return 0;
}
