#include <stdio.h>

void  fun(int n) {
    if(n > 0) {
        fun(n - 1);  
        printf("%d ", n);
        //since the recursive call is not the last statement in the function, this is a head recursion
    }
}