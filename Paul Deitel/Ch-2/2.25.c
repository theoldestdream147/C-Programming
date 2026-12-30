#include<stdio.h>
int main() {
	
    int a,b,c,d,e,n;
    printf("Enter 5 digit number :");
    scanf("%d", &n);
    a=n%10;
    b=(n%100)/10;
    c=(n%1000)/100;
    d=(n%10000)/1000;
    e=n/10000;
    printf("%d   %d   %d   %d   %d",e,d,c,b,a);
    return 0;
}
