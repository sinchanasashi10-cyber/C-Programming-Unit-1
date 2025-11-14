#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,temp;
    printf("enter two numbers:");
    scanf("%d,%d",&a,&b);

    printf("\nbefore swapping:a=%d,b=%d\n",a,b);

    temp=a;
    a=b;
    b=temp;

    printf("\nafter swapping:a=%d,b=%d\n",a,b);
    return 0;
}
