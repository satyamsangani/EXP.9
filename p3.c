/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>
#include<string.h>

struct product
{
    int id;
    char name[50];
    float price;
};

void main()
{
    struct product p[5],temp;
    int i,j;

    for(i=0;i<5;i++)
    {
        printf("Enter product id: ");
        scanf("%d",&p[i].id);

        printf("Enter product name: ");
        scanf("%s",p[i].name);

        printf("Enter price: ");
        scanf("%f",&p[i].price);
    }

    for(i=0;i<5;i++)
    {
        for(j=i+1;j<5;j++)
        {
            if(strcmp(p[i].name,p[j].name)>0)
            {
                temp=p[i];
                p[i]=p[j];
                p[j]=temp;
            }
        }
    }

    printf("\nProduct Details:\n");

    for(i=0;i<5;i++)
    {
        printf("%d\t%s\t%.2f\n",
        p[i].id,p[i].name,p[i].price);
    }
}
