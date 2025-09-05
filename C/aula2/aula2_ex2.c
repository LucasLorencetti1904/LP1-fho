#include <stdio.h>

// Calcular salário do funcionário a partir das horas trabalhadas e do pagamento/h

typedef struct employee {
    int number;
    int hoursWorked;
    float hourPayment;
} Employee;

float getEmployeeSalary(int hours, float paymentPerHour);

int main() {
    Employee e;

    scanf("%d", &e.number);
    scanf("%d", &e.hoursWorked);
    scanf("%f", &e.hourPayment);

    float employeeSalary = getEmployeeSalary(e.hoursWorked, e.hourPayment);

    printf("NUMBER = %d\n", e.number);
    printf("SALARY = U$ %.2f\n", employeeSalary);

    return 0;
}

float getEmployeeSalary(int hours, float paymentPerHour) {
    return hours * paymentPerHour;
}