#include "log.h"
#include "console.h"
#include "mount.h"

#include<stdio.h>

int main(void) {
    
    klog_init();

    console_init();

    mount_init();

    while(1) {

    }

    return 0;
}