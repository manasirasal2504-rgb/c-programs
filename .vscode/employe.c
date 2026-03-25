#include<stdio.h>
struct Employee
{
    int id;
    char name[100],mob[100];
    float basicSalary;
    float da;
    float hra;
    float tax;
    float totalSalary;

};
int main()
{
    struct Employee emp[100];
    int n,i;

    printf("How many employee records you wants to enter::");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("ID: ");
        scanf("%d",&emp[i].id);
        printf("Name: ");
        scanf("%s",&emp[i].name);
        printf("Mobile Number: ");
        scanf("%d",&emp[i].mob);
        printf("Basic Salary : ");
        scanf("%f",&emp[i].basicSalary);
        printf("DA: ");
        scanf("%f",&emp[i].da);
        printf("HRA: ");
        scanf("%f",&emp[i].hra);
        printf("TAX: ");
        scanf("%f",&emp[i].tax);
        

        emp[i].totalSalary=emp[i].basicSalary+((emp[i].basicSalary*(emp[i].da+emp[i].hra-emp[i].tax))/100);
        for(i=0;i<n;i++)
        {
            printf("\n\nID          : %d",emp[i].id);
            printf("\nName          : %s",emp[i].name);
            printf("\nMobile Number : %s",emp[i].mob);
            printf("\nBasic Salary  : %f",emp[i].basicSalary);
            printf("\nDA (%%)           : %f",emp[i].da);
            printf("\nHRA (%%)          : %f",emp[i].hra);
            printf("\nTAX  (%%)         : %f",emp[i].tax);
            printf("\nTotal salary  : %f",emp[i].totalSalary);
            
        }
    }
    return 0;
}












