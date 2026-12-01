#include <stdio.h>
#include <stdlib.h>
int main() {
    int *regNo, *days;
    int n, more, i, total = 0;
    printf("Enter number of registered patients: ");
    scanf("%d", &n);
    regNo = (int *)malloc(n * sizeof(int));
    days = (int *)malloc(n * sizeof(int));
    if (regNo == NULL || days == NULL) {
        printf("Memory not allocated\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Enter registration number of patient %d: ", i + 1);
        scanf("%d", &regNo[i]);
        printf("Enter admitted days of patient %d: ", i + 1);
        scanf("%d", &days[i]);
    }
    printf("Enter number of new patients admitted: ");
    scanf("%d", &more);
    if (more > 0) {
        regNo = (int *)realloc(regNo, (n + more) * sizeof(int));
        days = (int *)realloc(days, (n + more) * sizeof(int));
        if (regNo == NULL || days == NULL) {
            printf("Memory not reallocated\n");
            return 1;
        }
        for (i = n; i < n + more; i++) {
            printf("Enter registration number of patient %d: ", i + 1);
            scanf("%d", &regNo[i]);
            printf("Enter admitted days of patient %d: ", i + 1);
            scanf("%d", &days[i]);
        }
        n = n + more;
    }
    printf("\nPatient Records\n");
    printf("Reg No\tDays\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%d\n", regNo[i], days[i]);
        total = total + days[i];
    }
    printf("Total admitted days: %d\n", total);
    free(regNo);
    free(days);
    return 0;
}
 
