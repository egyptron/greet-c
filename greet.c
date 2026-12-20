/*
 * greet.c - a tiny command-line greeter.
 *
 * Usage:
 *   ./greet              -> greets you based on the time of day
 *   ./greet Alice Bob    -> greets each name you pass
 *   ./greet --help       -> prints usage
 *
 * Build:
 *   cc -std=c11 -Wall -Wextra -O2 greet.c -o greet
 */

#include <stdio.h>
#include <string.h>
#include <time.h>

static const char *time_of_day(int hour) {
    if (hour < 12) return "Good morning";
    if (hour < 18) return "Good afternoon";
    return "Good evening";
}

static void print_usage(const char *prog) {
    printf("Usage: %s [NAME...]\n", prog);
    printf("  Greets each NAME based on the current time of day.\n");
    printf("  With no names, greets 'world'.\n");
    printf("  --help, -h  show this message\n");
}

int main(int argc, char **argv) {
    if (argc > 1 && (strcmp(argv[1], "--help") == 0 || strcmp(argv[1], "-h") == 0)) {
        print_usage(argv[0]);
        return 0;
    }

    time_t now = time(NULL);
    struct tm *local = localtime(&now);
    int hour = local ? local->tm_hour : 12;
    const char *greeting = time_of_day(hour);

    if (argc == 1) {
        printf("%s, world!\n", greeting);
        return 0;
    }

    for (int i = 1; i < argc; i++) {
        printf("%s, %s!\n", greeting, argv[i]);
    }
    return 0;
}
