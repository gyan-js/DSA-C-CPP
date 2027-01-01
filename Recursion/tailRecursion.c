#include <stdio.h>

void fun(int n) {
    if(n > 0) {
        printf("%d ", n);
        fun(n - 1);  
        //since the recursive call is the last statement in the function, this is a tail recursion
    }
} 


void funInLoop(int n) {
    while(n > 0) {
        printf("%d ", n);
        n--;

        
    }
}