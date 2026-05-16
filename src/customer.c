/*
 * Author: Kot Aleksey
 * Group: 12a
 * Description: Customer functions for file I/O (Variant 10)
 */

#include <stdio.h>
#include <string.h>
#include "customer.h"

void inputCustomers(Customer *customers, int *count) {
    printf("Enter number of customers (max %d): ", MAX_CUSTOMERS);
    scanf("%d", count);
    getchar();

    for (int i = 0; i < *count; i++) {
        printf("\n=== Customer %d ===\n", i + 1);
        printf("Last name: "); fgets(customers[i].lastName, 50, stdin);
        customers[i].lastName[strcspn(customers[i].lastName, "\n")] = 0;
        
        printf("First name: "); fgets(customers[i].firstName, 50, stdin);
        customers[i].firstName[strcspn(customers[i].firstName, "\n")] = 0;
        
        printf("Patronymic: "); fgets(customers[i].patronymic, 50, stdin);
        customers[i].patronymic[strcspn(customers[i].patronymic, "\n")] = 0;
        
        printf("Gender: "); fgets(customers[i].gender, 10, stdin);
        customers[i].gender[strcspn(customers[i].gender, "\n")] = 0;
        
        printf("Nationality: "); fgets(customers[i].nationality, 30, stdin);
        customers[i].nationality[strcspn(customers[i].nationality, "\n")] = 0;
        
        printf("Height: "); scanf("%d", &customers[i].height);
        printf("Weight: "); scanf("%d", &customers[i].weight);
        printf("Birth date (year month day): ");
        scanf("%d %d %d", &customers[i].birthYear, &customers[i].birthMonth, &customers[i].birthDay);
        getchar();
        
        printf("Phone: "); fgets(customers[i].phone, 20, stdin);
        customers[i].phone[strcspn(customers[i].phone, "\n")] = 0;
        
        printf("City: "); fgets(customers[i].city, 50, stdin);
        customers[i].city[strcspn(customers[i].city, "\n")] = 0;
        
        printf("Address: "); fgets(customers[i].address, 200, stdin);
        customers[i].address[strcspn(customers[i].address, "\n")] = 0;
        
        printf("Credit card number: "); fgets(customers[i].creditCard, 20, stdin);
        customers[i].creditCard[strcspn(customers[i].creditCard, "\n")] = 0;
        
        printf("Bank account: "); fgets(customers[i].bankAccount, 30, stdin);
        customers[i].bankAccount[strcspn(customers[i].bankAccount, "\n")] = 0;
    }
}

void saveToFile(Customer *customers, int count, const char *filename) {
    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return;
    }
    
    fprintf(file, "%d\n", count);
    for (int i = 0; i < count; i++) {
        fprintf(file, "%s\n%s\n%s\n%s\n%s\n%d\n%d\n%d\n%d\n%d\n%s\n%s\n%s\n%s\n%s\n",
                customers[i].lastName, customers[i].firstName, customers[i].patronymic,
                customers[i].gender, customers[i].nationality,
                customers[i].height, customers[i].weight,
                customers[i].birthYear, customers[i].birthMonth, customers[i].birthDay,
                customers[i].phone, customers[i].city, customers[i].address,
                customers[i].creditCard, customers[i].bankAccount);
    }
    fclose(file);
    printf("Data saved to %s\n", filename);
}

void loadFromFile(Customer *customers, int *count, const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return;
    }
    
    fscanf(file, "%d\n", count);
    for (int i = 0; i < *count; i++) {
        fscanf(file, "%[^\n]\n", customers[i].lastName);
        fscanf(file, "%[^\n]\n", customers[i].firstName);
        fscanf(file, "%[^\n]\n", customers[i].patronymic);
        fscanf(file, "%[^\n]\n", customers[i].gender);
        fscanf(file, "%[^\n]\n", customers[i].nationality);
        fscanf(file, "%d\n", &customers[i].height);
        fscanf(file, "%d\n", &customers[i].weight);
        fscanf(file, "%d\n", &customers[i].birthYear);
        fscanf(file, "%d\n", &customers[i].birthMonth);
        fscanf(file, "%d\n", &customers[i].birthDay);
        fscanf(file, "%[^\n]\n", customers[i].phone);
        fscanf(file, "%[^\n]\n", customers[i].city);
        fscanf(file, "%[^\n]\n", customers[i].address);
        fscanf(file, "%[^\n]\n", customers[i].creditCard);
        fscanf(file, "%[^\n]\n", customers[i].bankAccount);
    }
    fclose(file);
    printf("Data loaded from %s\n", filename);
}

void printBrestCustomers(Customer *customers, int count) {
    printf("\n=== Customers from BREST ===\n");
    int found = 0;
    
    for (int i = 0; i < count; i++) {
        if (strcmp(customers[i].city, "Brest") == 0 ||
            strcmp(customers[i].city, "brest") == 0 ||
            strcmp(customers[i].city, "Брест") == 0) {
            found = 1;
            printf("\n%s %s %s\n", customers[i].lastName, customers[i].firstName, customers[i].patronymic);
            printf("  City: %s\n", customers[i].city);
            printf("  Phone: %s\n", customers[i].phone);
            printf("  Address: %s\n", customers[i].address);
        }
    }
    if (!found) {
        printf("No customers from Brest found.\n");
    }
}

void printAllCustomers(Customer *customers, int count) {
    printf("\n=== ALL CUSTOMERS ===\n");
    for (int i = 0; i < count; i++) {
        printf("%d. %s %s %s - %s\n", i + 1,
               customers[i].lastName, customers[i].firstName, customers[i].patronymic, customers[i].city);
    }
}
