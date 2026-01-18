#include <stdio.h>
#include<math.h>
int main()
{
    double num,sqroot;
    num=printf("enter a value:");
    scanf("%lf",&num);
    sqroot=sqrt(num);
    printf("Square root of %lf is %lf",num,sqroot);
}
