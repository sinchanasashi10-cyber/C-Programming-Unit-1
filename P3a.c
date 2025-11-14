#include <stdio.h>
#include <stdlib.h>

int main()
{

    int a,b;
    printf("Enter two numbers:");
    scanf("%d,%d",&a,&b);

    printf("add=%d\n,sub=%d\n,mul=%d\n,div=%d\n,mod=%d\n",a+b,a-b,a*b,a/b,a%b);

    return 0;
}
