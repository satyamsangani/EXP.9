/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

struct item
{
    char name[50];
    float price;
    int quantity;
};

void update(struct item x,float p,int q)
{
    x.price=p;
    x.quantity=q;

    printf("\nUpdated Item Details:\n");
    printf("Name = %s\n",x.name);
    printf("Price = %.2f\n",x.price);
    printf("Quantity = %d",x.quantity);
}

void main()
{
    struct item x;
    float p;
    int q;

    printf("Enter item name: ");
    scanf("%s",x.name);

    printf("Enter price: ");
    scanf("%f",&x.price);

    printf("Enter quantity: ");
    scanf("%d",&x.quantity);

    printf("Enter new price: ");
    scanf("%f",&p);

    printf("Enter new quantity: ");
    scanf("%d",&q);

    update(x,p,q);
}
