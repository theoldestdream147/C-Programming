#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter 3 numbers:");
    scanf("%d %d %d",&a,&b,&c);
    int sum = a + b + c;
    float average = sum/3.0;
    printf("Sum is %d \n",sum);
    printf("Average is %f\n",average);
    if (a<b && a<c){
        printf("smallest is %d\n",a);
    }
    if (b<a && b<c){
        printf("smallest is %d\n",b);
    }
    if (c<a && c<b){
        printf("smallest is %d\n",c);
    }
    if(a>b && a>c){
        printf("largest is %d\n",a);
    }
    if(b>a && b>c){
        printf("largest is %d\n",b);
    }
    if(c>a && c>b){
        printf("largest is %d\n",c);
    }
    return 0;
}