#include <stdio.h>
#include <string.h>

struct Employee {
    char name[50];
    int year_of_joining;
    float salary;
    int dob_day;
    int dob_month;
    int dob_year;
    char employee_id[20]; 
};

int main() {
  struct Employee employees[10];  
    for (int i = 0; i < 10; i++) {
        printf("Enter details for Employee %d\n", i + 1);
        
        
        printf("Name: ");
        scanf("%c", employees[i].name);
        printf("Employee ID: ");
      scanf("%c", employees[i].employee_id);
        
        printf("Year of Joining: ");
        scanf("%d", &employees[i].year_of_joining);

        printf("Salary: ");
        scanf("%f", &employees[i].salary);

        printf("Date of Birth (DD MM YYYY): ");
        scanf("%d %d %d", &employees[i].dob_day, &employees[i].dob_month, &employees[i].dob_year);
        
        printf("\n");
    }

    
    printf("\nEmployee Details:\n");
    for (int i = 0; i < 10; i++) {
        printf("\nEmployee %d Details:\n", i + 1);
        printf("Name: %s\n", employees[i].name);
        printf("Employee ID: %s\n", employees[i].employee_id);
        printf("Year of Joining: %d\n", employees[i].year_of_joining);
        printf("Salary: %.2f\n", employees[i].salary);
        printf("Date of Birth: %02d-%02d-%04d\n", employees[i].dob_day, employees[i].dob_month, employees[i].dob_year);
    }

    return 0;
}
