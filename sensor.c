#include <stdio.h>
#include <time.h>
#include <stdlib.h>

float sensor_rand(float min, float max) {
    float var = rand() / (float) RAND_MAX; 
    return min + var * (max - min);
}
float sensosr_fixed(float value){
    return value;
}
int sonsor_from_file(const char*filename,float *valeur ){
    FILE *f=open(filename,"r");
    if (!f){
        return 0;//file mahich mawjouda 
    char test[128];
    if (fgets(test,sizeof(test),f)==0){
        fclose(f);
        return 0;//fin de fichier 
    *valeur = atof(test);
    fclose;
    return 1;
    }
    }
}
