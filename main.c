#include <stdio.h>
#include <stddef.h>

int sceSystemServiceLaunchWebBrowser(const char *url, void *param);

int main(void) {
    sceSystemServiceLaunchWebBrowser(
        "http://ardacy2112.github.io/relapseardacy", NULL);
    return 0;
}
