#include <stdio.h>   // inventory programe using arrays
#include <string.h>
#include <stdlib.h>

int main () {
    int n, i;
    char item[50];
    float price;
    
    printf("Enter number of items: ");
    scanf("%d", &n);
    
    char items[n][50];
    float prices[n];
    
    for(i = 0; i < n; i++) {
        printf("Enter name of item %d: ", i + 1);
        scanf("%s", item);
        strcpy(items[i], item);
        
        printf("Enter price of item %d: ", i + 1);
        scanf("%f", &price);
        prices[i] = price;
    }
    
    printf("\nInventory List:\n");
    printf("----------------------------\n");
    printf("Item\t\tPrice\n");
    printf("----------------------------\n");
    
    for(i = 0; i < n; i++) {
        printf("%-15s $%.2f\n", items[i], prices[i]);
    }
    
    return 0;
}