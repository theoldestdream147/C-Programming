#include<stdio.h>

int sum(int*,int*);
float avg(int*,int*);

int sum(int* x, int* y ){
    return *x + *y ;
}

float avg(int* x, int* y){
    float result = (*x + *y)/2.0 ;
    return result ;
}
int main(){
    int a = 5, b = 10;
    int *p1 = &a, *p2 = &b;
    int *p3 = sum(p1, p2);
    float *p4 = avg(p1, p2);    
    printf("the sum and aveage of %d and %d is %d and %.2f\n", *p1, *p2, *p3, *p4);
    return 0;
    
}