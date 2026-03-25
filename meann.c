#include<stdio.h>
#include<math.h>
int main()
{
    float a,b;
    float arithmatic_mean,harmonic_mean;
    printf("Enter two numbers");
    scanf("%f%f",&a,&b)/2.0;

   
    harmonic_mean = (2.0*a*b/(a+b));

    printf("arithmatic mean is %2f\n",&arithmatic_mean);
    printf("harmonic mean is  %2f\n",&harmonic_mean);
    return 0;
}