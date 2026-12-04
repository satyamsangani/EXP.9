/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

struct product
{
    int id;
    char name[50];
    float price;
};

void main()
{
    struct product p[5];
    int i,search,found=0;

    for(i=0;i<5;i++)
    {
        printf("Enter product id: ");
        scanf("%d",&p[i].id);

        printf("Enter product name: ");
        scanf("%s",p[i].name);

        printf("Enter price: ");
        scanf("%f",&p[i].price);
    }

    printf("Enter product id to search: ");
    scanf("%d",&search);

    for(i=0;i<5;i++)
    {
        if(p[i].id==search)
        {
            printf("Product Name = %s\n",p[i].name);
            printf("Product Price = %.2f",p[i].price);
            found=1;
            break;
        }
    }

    if(found==0)
        printf("Product not found");
}
