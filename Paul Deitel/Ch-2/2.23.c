#include<stdio.h>
int main(){
    int a,b;
    printf("Enter 2 numbers:");
    scanf("%d %d",&a,&b);
    if (a>=b){
        if (a%b==0){
            printf("%d is multiple of %d",a,b);
        }else{
            printf("%d is not multiple of %d",a,b);
        }
    }   
    if (a<b){
        if (a%b==0){
            printf("%d is multiple of %d",b,a);
        }else{
            printf("%d is not multiple of %d",b,a);
        }
    }
    return 0;
}