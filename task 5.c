#include <stdio.h>
#include <stdlib.h>
int main() {
    int *studentId;
    int n, more, i, j, id, found;
    char choice;
    printf("Enter number of registered students: ");
    scanf("%d", &n);
    studentId = (int *)malloc(n * sizeof(int));
    if (studentId == NULL) {
        printf("Memory not allocated\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Enter student ID %d: ", i + 1);
        scanf("%d", &studentId[i]);
    }
    printf("Enter number of additional students: ");
    scanf("%d", &more);
    if (more > 0) {
        studentId = (int *)realloc(studentId, (n + more) * sizeof(int));
        if (studentId == NULL) {
            printf("Memory not reallocated\n");
            return 1;
        }
        for (i = n; i < n + more; i++) {
            printf("Enter student ID %d: ", i + 1);
            scanf("%d", &studentId[i]);
        }
        n = n + more;
    }
    printf("Do you want to cancel a registration (y/n): ");
    scanf(" %c", &choice);
    while (choice == 'y' || choice == 'Y') {
        printf("Enter student ID to cancel: ");
        scanf("%d", &id);
        found = 0;
        for (i = 0; i < n; i++) {
            if (studentId[i] == id) {
                for (j = i; j < n - 1; j++)
                    studentId[j] = studentId[j + 1];
                n--;
                found = 1;
                break;
            }
        }
        if (found == 1)
            printf("Registration cancelled\n");
        else
            printf("Student ID not found\n");
        printf("Do you want to cancel another registration (y/n): ");
        scanf(" %c", &choice);
    }
    printf("\nRemaining Registrations\n");
    if (n == 0)
        printf("No registrations left\n");
    for (i = 0; i < n; i++)
        printf("%d. %d\n", i + 1, studentId[i]);
    free(studentId);
    printf("Memory released\n");
    return 0;
}
 
