#include <stdio.h>
#include <stdlib.h>

#define items 5

int main()
{
    float unitprice[items];
    int quantity[items];
    float amount[items];
    float total =0 ;




    for(int i=0 ; i<items ; i++)
    {
        printf("Input the unit price %d: " , i+1);
        scanf("%f" ,&unitprice[i]);

        printf("Input the quantity : ", i+1);
        scanf("%d" , &quantity[i]);

        amount[i] = unitprice[i]*quantity[i];
        total += amount[i];


    }

    printf("\n%-12s %-17s %-10s\n", "Unit Price", "Number of Items", "Amount");
    printf("------------ ------------------ ----------\n");

    for( int i = 0 ; i<items ; i++)
    {
        printf("%-12.2f %-17d %-10.2f\n ",unitprice[i], quantity[i], amount[i]);

    }
    printf("------------- ----------------- ----------\n");
    printf("%-30s %.2f\n" ,"Total amount :" ,total);

    return 0;
}
