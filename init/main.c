#include "log.h"

#include<stdio.h>

int main(void) {
    
    klog_init();

    klog_info("Starting system initialization");

    klog_ok("PD 1 Started");

    while(1) {

    }

    return 0;
}