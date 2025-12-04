#include <stdio.h>
#include "storge.h"
#include <stdlib.h>

#include <stdlib.h>

void ma_init(measureArray *arr) {
    arr->size = 0; // ma fama chy fi tableau
    arr->capacity = 100;                // initialement 100 case dans la tableau est une choix personnel
    arr->data = malloc(arr->capacity * sizeof(float)); // netsalfou fi 100 *size mta3 float li houwa 4 octets

    if (arr->data == NULL) {
        // kana ma 3ach fma blasa fi memoire bch nfi9ou bi errure
        arr->capacity = 0;
    }
}
int ma_push(MeasureArray *arr, const measure *m) {

    // tableau plein → agrandissement
    if (arr->size >= arr->capacity) {

        int new_capacity = arr->capacity * 2;
        measure *new_data = realloc(arr->data, new_capacity * sizeof(measure));

        if (new_data == NULL) {
            return 0;   // ERREUR : pas assez de mémoire
        }

        arr->data = new_data;
        arr->capacity = new_capacity;
    }

    // copier la mesure dans la prochaine case
    arr->data[arr->size] = *m;    // copie toute la structure
    arr->size++;

    return 1;  // SUCCESS
}
void ma_free(MeasureArray *arr) {
    if (arr == NULL) return;

    free(arr->data);     // libère le tableau dynamique li 3malnala malloc
    arr->data = NULL;    // pointeur ma nest7a9ouhech(5ater yepointy 3la zone libérée)

    arr->size = 0;       // init
    arr->capacity = 0;   // init
}

