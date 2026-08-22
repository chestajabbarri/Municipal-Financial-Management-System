#include <stdio.h>

int main() {

    char municipality[100];
    char mayor[100];
    int population;

    double revenue;
    double expenses;
    double balance;

    int departments;
    double payroll;
    double procurement;
    double assets;

    printf("=====\n");
    printf("   MUNICIPAL FINANCIAL MANAGEMENT SYSTEM\n");
    printf("=====\n");

    printf("Welcome to Windhoek Municipality\n\n");

    printf("Enter Municipality Name: ");
    fgets(municipality, sizeof(municipality), stdin);

    printf("Enter Mayor's Name: ");
    fgets(mayor, sizeof(mayor), stdin);

    printf("Enter Population: ");
    scanf("%d", &population);

    printf("\nEnter Total Revenue: ");
    scanf("%lf", &revenue);

    printf("Enter Total Expenses: ");
    scanf("%lf", &expenses);

    balance = revenue - expenses;

    printf("\nEnter Number of Departments: ");
    scanf("%d", &departments);

    printf("Enter Payroll: ");
    scanf("%lf", &payroll);

    printf("Enter Procurement: ");
    scanf("%lf", &procurement);

    printf("Enter Assets: ");
    scanf("%lf", &assets);

    printf("\n=====\n");
    printf("           MUNICIPAL REPORT\n");
    printf("=====\n");

    printf("Municipality Name : %s", municipality);
    printf("Mayor's Name      : %s", mayor);
    printf("Population         : %d\n", population);

    printf("\n=====\n");
    printf("       MUNICIPAL BUDGET SUMMARY\n");
    printf("=====\n");

    printf("Revenue            : %.2f\n", revenue);
    printf("Expenses           : %.2f\n", expenses);
    printf("Balance            : %.2f\n", balance);

    printf("\n=====\n");
    printf("      MUNICIPAL FINANCIAL SUMMARY\n");
    printf("=====\n");

    printf("Departments        : %d\n", departments);
    printf("Payroll            : %.2f\n", payroll);
    printf("Procurement        : %.2f\n", procurement);
    printf("Assets             : %.2f\n", assets);

    printf("=====\n");

    return 0;
}