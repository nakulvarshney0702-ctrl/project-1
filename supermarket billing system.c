#include <stdio.h>

struct Product
{
    int id;
    char name[30];
    float price;
    int quantity;
};

int main()
{
    int n, i;
    float total = 0, amount;
    printf("===== SUPERMARKET BILLING SYSTEM =====\n");
    printf("Enter number of products: ");
    scanf("%d", &n);
    struct Product p[n];
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of Product %d\n", i + 1);
        printf("Product ID: ");
        scanf("%d", &p[i].id);
        printf("Product Name: ");
        scanf("%s", p[i].name);
        printf("Price: ");
        scanf("%f", &p[i].price);
        printf("Quantity: ");
        scanf("%d", &p[i].quantity);
    }
    printf("\n\n========== INVOICE ==========\n");
    printf("ID\tName\tPrice\tQty\tAmount\n");
    for(i = 0; i < n; i++)
    {
        amount = p[i].price * p[i].quantity;
        total += amount;

        printf("%d\t%s\t%.2f\t%d\t%.2f\n",
               p[i].id,
               p[i].name,
               p[i].price,
               p[i].quantity,
               amount);
    }
    printf("Total Bill = Rs. %.2f\n", total);
    return 0;
}