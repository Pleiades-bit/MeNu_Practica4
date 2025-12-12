#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "f1.h"
/* #include "f2.h" */

double trapezis(int n, double a, double b){
    double h, sum = 0.0;
    int i;
    h = (b - a) / n;
    sum = (f(a)+f(b))/2;

    for(i = 1; i < n; i++){
        sum += f(a + i * h);
    }
    sum *= h;
}