#include<stdio.h>
int main()
{
    int id;
    char name[100];
    float  basicsalary,da, hra,tax,totalSalary;
    
    printf("Enter a Employee Details :");
    printf("/Id:");
    scanf("%d",&id);
    printf("Name:");
    scanf("%s",name);
    printf("Basic Salary :");
    scanf("%f",&basicsalary);
    printf("da:(%%)");
    scanf("%f",&da);
    printf("hra (%%):");
    scanf("%f",&hra);
    if (basicsalary >=100000)
        tax =20;
    else if(basicsalary>=80000)
        tax=0;
    totalSalary=basicsalary+((basicsalary*(da+hra-tax))/100);
    printf("\n------------------salary slip----------------");
    printf("\nID             :&d",id );
    printf("\nName           :&s",name );
    printf("\nBasicsalar     :&d",basicsalary );
    printf("\nDA             :&d",da );
    printf("\nHRA            :&d",hra );
    printf("\nTAX            :&d",tax);
    printf("\nTotal salary   :&d",totalSalary );

    return 0;
}