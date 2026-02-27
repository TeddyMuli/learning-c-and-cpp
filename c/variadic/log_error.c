#include <stdio.h>
#include <stdarg.h>

// Our custom function that adds a prefix to every message
void log_error(const char *format, ...) {
    va_list args;

    // 1. Start the variadic process
    va_start(args, format);

    // 2. Print our custom "Header"
    printf("[ERROR LOG]: ");

    // 3. Pass the format and the args list to vprintf
    // This does the heavy lifting of parsing %d, %s, etc.
    vprintf(format, args);

    // 4. Print our custom "Footer"
    printf("\n");

    // 5. Clean up!
    va_end(args);
}

int main() {
    int code = 404;
    char *user = "Admin";

    // Now we can use it just like printf!
    log_error("System crash! Code: %d, User: %s", code, user);
    log_error("Failed to open file: %s", "config.txt");

    return 0;
}
