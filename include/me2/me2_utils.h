#include <stdlib.h>
#include <math.h>

/* 0x10072290 */
int __cdecl RandomNumber(int param_1, int param_2) {
    if (param_1 == param_2) {
        return param_1;
    }
    return (rand() % (abs(param_2 - param_1)+1) ) + param_1;
}


/* 0x100722d0 */
float __cdecl RandomNumber(float param_1, float param_2) {
    if (param_1 == param_2) {
        return param_1;
    }
    float random = ((float) (rand())) / RAND_MAX;
    return param_1 + fabs(param_2-param_1) * random;
}