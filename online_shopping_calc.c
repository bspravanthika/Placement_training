#include <stdio.h>
int main()
{
    float amount, discount, discount_amount, final_amount;
    printf("Enter amount: ");
    scanf("%f", &amount);
    if(amount < 1000)
    {
        printf("No discount\n");
    }
    else if(amount <= 4999)
    {
       discount = 5;
    }
    else if(amount <= 9999)
    {
        discount = 10;
    }
    else
    {
        discount = 20;
    }
    discount_amount = (amount * discount) / 100;
    final_amount = amount - discount_amount;
    printf("\n---- bill ----\n");
    printf("amount: %.2f\n", amount);
    printf("discount: %.2f%%\n", discount);
    printf("discount amount: %.2f\n", discount_amount);
    printf("final amount: %.2f\n", final_amount);
}
