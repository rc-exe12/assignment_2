#include <stdio.h>
#include <stdlib.h>


int main() {
    char code;
    int quantity;
    int total;

    printf("Enter the code for the order (b,f,p,s):");
    scanf(" %c", &code);
    // Process based on the code using switch
    switch (code) {
        case 'b':
            scanf("%d", &quantity);
            total = quantity * 200;
            printf("Your order is Burger\n");
            printf("Your total charges is %d\n", total);
            break;

        case 'f':
            scanf("%d", &quantity);
            total = quantity * 50;
            printf("Your order is French Fries\n");
            printf("Your total charges is %d\n", total);
            break;

        case 'p':
            scanf("%d", &quantity);
            total = quantity * 500;
            printf("Your order is Pizza\n");
            printf("Your total charges is %d\n", total);
            break;

        case 's':
            scanf("%d", &quantity);
            total = quantity * 150;
            printf("Your order is Sandwich\n");
            printf("Your total charges is %d\n", total);
            break;

        default:
            printf("Please your request is not available, visit another restaurant\n");
            break;
    }

    return 0;
}
