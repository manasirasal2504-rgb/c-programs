#include<stdio.h>
#include<math.h>
int main()
{
    int a,b;
    float arithmatic_mean,harmonic_mean;
    printf("Enter two numbers");
    scanf("%d",&a,&b);

    arithmatic_mean = ((a+b)/2);
    harmonic_mean =(a*b/(a+b));

    printf("arithmatic mean is %2f\n",&arithmatic_mean);
    printf("harmonic mean is  %2f\n",&harmonic_mean);
    return 0;
}