#include <stdio.h>
#include <stdlib.h>
int main() {
    int *id;
    float *salary;
    int n, i;
    float total = 0, avg;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    id = (int *)calloc(n, sizeof(int));
    salary = (float *)calloc(n, sizeof(float));
    if (id == NULL || salary == NULL) {
        printf("Memory not allocated\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Enter ID of employee %d: ", i + 1);
        scanf("%d", &id[i]);
        printf("Enter salary of employee %d: ", i + 1);
        scanf("%f", &salary[i]);
        total = total + salary[i];
    }
    avg = total / n;
    printf("\nEmployee Records\n");
    printf("ID\tSalary\n");
    for (i = 0; i < n; i++)
        printf("%d\t%.2f\n", id[i], salary[i]);
    printf("Total salary expenditure: %.2f\n", total);
    printf("Average salary: %.2f\n", avg);
    free(id);
    free(salary);
    return 0;
}
 
