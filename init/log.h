#ifndef KLOG_H
#define KLOG_H

#include <stdarg.h>

typedef enum {
    KLOG_INFO,
    KLOG_OK,
    KLOG_WARN,
    KLOG_ERROR,
    KLOG_PANIC
} klog_level_t;

void klog_init(void);

void klog_info(const char *fmt, ...);

void klog_ok(const char *fmt, ...);

void klog_warn(const char *fmt, ...);

void klog_error(const char *fmt, ...);

void klog_panic(const char *fmt, ...);
#endif