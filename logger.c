#include <stdio.h>
#include <time.h>
#include "logger.h"
int log_measure(const char* filename ,const measure *m) {
    FILE *f = fopen(filename, "a");
    fprintf(f, "%s;%f;%d\n", measure m.timetamp, measure m.temperateur,measure m.alert_level);
    fclose(f);
    return 1;
}

int log_event(const char  *filename ,char *msg) {
    FILE *f = fopen(filename, "a");
    fprintf(f,"%s\n", msg);
    fclose(f);
    return 1;
}
