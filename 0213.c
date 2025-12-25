#include<stdio.h>
int main(){
    int n,x0,x1,y;
    printf("Enter four digit number");
    scanf("%d",&n);
    x0 = n%10;
    x1 = (n/10)%10;
    y = ((x1-x0)*(x1-x0));
    printf("%d",y);
}