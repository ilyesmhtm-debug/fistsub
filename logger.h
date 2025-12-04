#ifndef LOGGER_H
#define LOGGER_H
typedef struct{
    char timetamp[20];
    float temperature;
    int alert_level;
}measure;
int log_measure(const char* filename ,const measure *m);
int log_event(const char  *filename ,char *msg);
#endif
