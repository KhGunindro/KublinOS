#include "log.h"

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

static void klog_print(klog_level_t level, const char *fmt, va_list args)
{
    const char *prefix = "";
    
    switch(level){
        case KLOG_INFO:
            prefix = "[INFO] ";
            break;
        case KLOG_OK:
            prefix = "[OK] ";
            break;
        case KLOG_WARN:
            prefix = "[WARN] ";
            break;
        case KLOG_ERROR:
            prefix = "[ERROR] ";
            break;
        case KLOG_PANIC:
            prefix = "[PANIC] ";
            break;
    }

    printf("%s", prefix);
    vprintf(fmt,args);
    printf("\n");
}
void klog_init(void)
{
    printf("\n");
    printf("=====================================\n");
    printf("      Kublin Init v0.0.1\n");
    printf("=====================================\n");
}

void klog_info(const char *fmt, ...)
{
    va_list args;

    va_start(args, fmt);

    klog_print(KLOG_INFO, fmt, args);

    va_end(args);
}

void klog_ok(const char *fmt, ...) 
{
    va_list args;
    
    va_start(args, fmt);

    klog_print(KLOG_OK, fmt, args);

    va_end(args);
}

void klog_warn(const char *fmt, ...)
{
    va_list args;

    va_start(args, fmt);

    klog_print(KLOG_WARN, fmt, args);

    va_end(args);
}

void klog_error(const char *fmt, ...)
{
    va_list args;

    va_start(args, fmt);

    klog_print(KLOG_ERROR, fmt, args);

    va_end(args);
}

void klog_panic(const char *fmt, ...)
{
    va_list args;

    va_start(args, fmt);

    klog_print(KLOG_PANIC, fmt, args);

    va_end(args);

    for(;;)
    {
    }
}