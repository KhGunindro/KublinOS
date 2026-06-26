#include "mount.h"
#include "log.h"

#include <sys/mount.h>
#include <errno.h>
#include <string.h>

/*
 * Debug helper used while developing Kublin.
 *
 * This verifies that /proc has been mounted correctly by listing
 * every entry exposed by the kernel.
 *
 * To use:
 *
 * #include <dirent.h>
 *
 * static void test_proc(void)
 * {
 *     DIR *dir = opendir("/proc");
 *
 *     if (dir == NULL)
 *     {
 *         klog_error("Cannot open /proc");
 *         return;
 *     }
 *
 *     struct dirent *entry;
 *
 *     while ((entry = readdir(dir)) != NULL)
 *     {
 *         klog_info("%s", entry->d_name);
 *     }
 *
 *     closedir(dir);
 * }
 */

static int mount_fs(const char *source,
                    const char *target,
                    const char *type)
{
    klog_info("Mounting %s...", target);

    if (mount(source, target, type, 0, NULL) == -1)
    {
        klog_error(
            "Failed to mount %s: %s",
            target,
            strerror(errno));

        return -1;
    }

    klog_ok("%s mounted successfully.", target);

    return 0;
}

void mount_init(void)
{
    mount_fs("proc", "/proc", "proc");

    /* Debug only */
    /* test_proc(); */
}