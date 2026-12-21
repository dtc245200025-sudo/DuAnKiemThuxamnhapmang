#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) {
    if (argc != 2) return 2;
    const size_t capacity = 8;
    char *buffer = malloc(capacity);
    if (buffer == NULL) return 3;
    size_t length = strlen(argv[1]);
    if (length >= capacity) {
        puts("REJECT");
        free(buffer);
        return 1;
    }
    memcpy(buffer, argv[1], length + 1);
    printf("OK: %s\n", buffer);
    free(buffer);
    return 0;
}
