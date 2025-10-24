#include <stdio.h>
struct Product{
    int id;
    char name[100];
    int price;
};

int main(){
    int count;
    printf("Enter the number of products : ");
    scanf("%d", &count);

    struct Product prod[count];
    struct Product *ptr = prod;

    printf("Enter the product details : ");
    for (int i = 0; i < count; i++)
    {
        printf("Product %d\n", i + 1);
        printf("Product ID : ");
        scanf("%d", &(ptr + i) -> id);
        printf("Enter Product Name: ");
        scanf(" %[^\n]", (ptr + i)->name);
        printf("Enter Product Price: ");
        scanf("%d", &(ptr + i)->price);
    }

    printf("\nProduct Details:\n");
    for (int i = 0; i < count; i++)
    {
        printf("Product %d : \n", i + 1);
        printf("Product ID : %d\n", (ptr + i) ->id);
        printf("Product Name : %s\n", (ptr + i) -> name);
        printf("Product Price : %d\n", (ptr + i) -> price);
    }
    
}