#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define VERSION "0.0.1"

void print_help(const char *program_name) {
    printf("Usage: %s [OPTIONS]\n", program_name);
    printf("A simple application for DEB packaging study.\n\n");
    printf("OPTIONS:\n");
    printf("  -h, --help      Show this help message\n");
    printf("  -v, --version   Show version information\n");
}

void print_version() {
    printf("my_app version %s\n", VERSION);
}

int main(int argc, char *argv[]) {
    if (argc > 1) {
        if (strcmp(argv[1], "-h") == 0 || strcmp(argv[1], "--help") == 0) {
            print_help(argv[0]);
            return EXIT_SUCCESS;
        } else if (strcmp(argv[1], "-v") == 0 || strcmp(argv[1], "--version") == 0) {
            print_version();
            return EXIT_SUCCESS;
        } else {
            fprintf(stderr, "Unknown option: %s\n", argv[1]);
            print_help(argv[0]);
            return EXIT_FAILURE;
        }
    }

    printf("=== DEB Packaging Study Application ===\n");
    printf("Hello from C program!\n");
    printf("Version: %s\n", VERSION);
    printf("This is a basic C application for learning DEB packaging.\n\n");
    printf("Run with --help to see available options.\n");

    return EXIT_SUCCESS;
}