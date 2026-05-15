#include <stdio.h>
int ensure_device_id(char *out, int cap, const char *nvm_path);
int main(void) {
    char id[64];
    if (ensure_device_id(id, sizeof id, "device.nvm") != 0) return 1;
    puts("ok");
    return 0;
}
