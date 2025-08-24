#include <stdio.h>

int main() {
    float basic_Salary, medical_Allowance, conveyance_Allowance, house_Rent, gross_Salary, annual_Gross_Salary, tax, net_Salary;

    printf("Enter Basic Salary: ");
    scanf("%f", &basic_Salary);

    medical_Allowance = basic_Salary * 0.1;
    conveyance_Allowance = basic_Salary * 0.15;
    house_Rent = basic_Salary * 0.45;

    gross_Salary = basic_Salary + medical_Allowance + conveyance_Allowance + house_Rent;
    annual_Gross_Salary = gross_Salary * 12;

    if (annual_Gross_Salary <= 200000) {
        tax = 0;
    } else if (annual_Gross_Salary > 200000 && annual_Gross_Salary <= 400000) {
        tax = 0.1 * gross_Salary;
    } else if (annual_Gross_Salary > 400000 && annual_Gross_Salary <= 600000) {
        tax = 0.15 * gross_Salary;
    } else if (annual_Gross_Salary > 600000 && annual_Gross_Salary <= 800000) {
        tax = 0.2 * gross_Salary;
    } else {
        tax = 0.25 * gross_Salary;
    }

    net_Salary = gross_Salary - tax;

    printf("Basic Salary: %.2f\n", basic_Salary);
    printf("Medical Allowance: %.2f\n", medical_Allowance);
    printf("Conveyance Allowance: %.2f\n", conveyance_Allowance);
    printf("House Rent: %.2f\n", house_Rent);
    printf("-----------------------------\n");
    printf("Gross Salary: %.2f\n", gross_Salary);
    printf("Annual Gross Salary: %.2f\n", annual_Gross_Salary);
    printf("Tax: %.2f\n", tax);
    printf("Net Salary: %.2f\n", net_Salary);

    return 0;
}