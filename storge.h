#ifndef STORGE_H
#define STORGE_H
typedef struct{
    measure *date ;
    int *size;
    int capacity;
}measurearray;
void ma_init(measureArray *arr);
int ma_push(MeasureArray *arr, const measure *m);
void ma_free(MeasureArray *arr);
#endif
