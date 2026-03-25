#include<stdio.h>
int main()
{
    float costprice,sellingprice, profit,loss;
    printf("enter cost price:");
    scanf("%f",&costprice);
    printf("enter celling price:");
    scanf("%f",&sellingprice);
     if (sellingprice > costprice){
     profit =sellingprice-costprice;
     printf("profit,%2f\n",profit);
     }
     else if (sellingprice < costprice){
     loss =costprice-sellingprice;
     printf("loss,%2f\n",loss);
     }
     else
     {
        printf("No profit No loss");
    
     }
return 0;
    }
  
