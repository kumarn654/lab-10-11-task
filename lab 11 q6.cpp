#include <stdio.h>
#include <string.h>
typedef struct salary {
    float basic;
    float bonus;
    float deduction;
} salary;
typedef struct employee {
    int id;
    char name[30];
    salary pay;
} employee;
float netSalary(employee e) {
    return e.pay.basic + e.pay.bonus - e.pay.deduction;
}

void displayEmployee(employee e) {
    printf("\nID: %d\nName: %s\n", e.id, e.name);
    printf("Basic Pay: %.2f\nBonus: %.2f\nDeduction: %.2f\n", 
        e.pay.basic, e.pay.bonus, e.pay.deduction);
    printf("Net Salary: %.2f\n", netSalary(e));
}

int main() {
    employee e;

    printf("Enter employee ID: ");
    scanf("%d", &e.id);
    getchar(); 

    printf("Enter employee name: ");
    fgets(e.name, 30, stdin);
    e.name[strcspn(e.name, "\n")] = '\0';

    printf("Enter basic pay: ");
    scanf("%f", &e.pay.basic);

    printf("Enter bonus: ");
    scanf("%f", &e.pay.bonus);

    printf("Enter deduction: ");
    scanf("%f", &e.pay.deduction);

    displayEmployee(e);

    return 0;
}

