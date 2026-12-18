// wap to swap to numbers by using a temp variable

#include <stdio.h>

int main(){
    int b,c;
    printf("enter the numbers for swapping:");
    scanf("%d%d",&b,&c);

    int temp=b;
    b=c;
    c=temp;
    
    printf("%d\n%d",b,c);

}