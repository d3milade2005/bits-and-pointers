#include <stdio.h>
#include <stdlib.h>

int main(void) {
    printf("=== Mini System Monitor ===\n\n");
    fflush(stdout);

    // Show system and memory information.
    int result = system(
        "systeminfo | findstr /C:\"Host Name\" "
        "/C:\"OS Name\" /C:\"Total Physical Memory\" "
        "/C:\"Available Physical Memory\""
    );

    if (result != 0) {
        printf("Could not retrieve system information.\n");
        return 1;
    }

    return 0;
}