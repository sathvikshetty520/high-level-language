#include<stdio.h>
#include<stdlib.h>
float d(float a,float b)
{
    if(b==0)
    {
        printf("not possible");
        exit(0);
    }
    else
    {
        float s=a/b;
        return s;
    }
}
int main()
{
    float sum,a,b;
    printf("Enter two number:");
    scanf("%f%f",&a,&b);
    sum=d(a,b);
    printf("divion of num is\n");
    printf("%f",sum);
    return 0;
 }