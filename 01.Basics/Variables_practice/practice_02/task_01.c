#include <stdio.h>
int main() {
    int basic_salary;
    int conveyance_allowance, medical_allowance, house_rent;
    int gross_salary, tax, net_salary;

    basic_salary = 40000;

    conveyance_allowance = basic_salary * 10 / 100;   // 10% of basic
    medical_allowance    = basic_salary * 15 / 100;   // 15% of basic
    house_rent           = basic_salary * 45 / 100;   // 45% of basic
    gross_salary         = basic_salary + conveyance_allowance + medical_allowance + house_rent;
    tax                  = gross_salary * 20 / 100;   // 20% of gross
    net_salary           = gross_salary - tax;

    printf("Basic Salary: %d\n", basic_salary);
    printf("Conveyance Allowance: %d\n", conveyance_allowance);
    printf("Medical Allowance: %d\n", medical_allowance);
    printf("House Rent: %d\n", house_rent);
    printf("Gross Salary: %d\n", gross_salary);
    printf("Tax: %d\n", tax);
    printf("Net Salary: %d\n", net_salary);

    return 0;
}
