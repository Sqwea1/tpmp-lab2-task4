/*
 * Author: Kot Aleksey
 * Group: 12a
 * Description: Header file for Customer structure (Variant 10)
 */

#ifndef CUSTOMER_H
#define CUSTOMER_H

#define MAX_CUSTOMERS 50

typedef struct {
    char lastName[50];
    char firstName[50];
    char patronymic[50];
    char gender[10];
    char nationality[30];
    int height;
    int weight;
    int birthYear;
    int birthMonth;
    int birthDay;
    char phone[20];
    char city[50];
    char address[200];
    char creditCard[20];
    char bankAccount[30];
} Customer;

void inputCustomers(Customer *customers, int *count);
void saveToFile(Customer *customers, int count, const char *filename);
void loadFromFile(Customer *customers, int *count, const char *filename);
void printBrestCustomers(Customer *customers, int count);
void printAllCustomers(Customer *customers, int count);

#endif
