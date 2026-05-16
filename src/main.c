/*
 * Author: Kot Aleksey
 * Group: 12a
 * Description: Customer management with file I/O (Variant 10 - Brest customers)
 */

#include <stdio.h>
#include "customer.h"

int main() {
    Customer customers[MAX_CUSTOMERS];
    int count = 0;
    int choice;
    
    printf("========================================\n");
    printf("CUSTOMER MANAGEMENT - VARIANT 10\n");
    printf("Author: Kot Aleksey, Group 12a\n");
    printf("========================================\n");
    
    do {
        printf("\n=== MENU ===\n");
        printf("1. Input customers from keyboard\n");
        printf("2. Save to file\n");
        printf("3. Load from file\n");
        printf("4. Show customers from Brest\n");
        printf("5. Show all customers\n");
        printf("0. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);
        getchar();
        
        switch (choice) {
            case 1:
                inputCustomers(customers, &count);
                break;
            case 2:
                saveToFile(customers, count, "customers.txt");
                break;
            case 3:
                loadFromFile(customers, &count, "customers.txt");
                break;
            case 4:
                printBrestCustomers(customers, count);
                break;
            case 5:
                printAllCustomers(customers, count);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 0);
    
    return 0;
}
