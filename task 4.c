#include <stdio.h>
#include <stdlib.h>
int main() {
    int *vehicleNo, *hours;
    int n, more, i, total = 0;
    printf("Enter number of vehicles: ");
    scanf("%d", &n);
    vehicleNo = (int *)calloc(n, sizeof(int));
    hours = (int *)calloc(n, sizeof(int));
    if (vehicleNo == NULL || hours == NULL) {
        printf("Memory not allocated\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Enter vehicle number %d: ", i + 1);
        scanf("%d", &vehicleNo[i]);
        printf("Enter parking hours: ");
        scanf("%d", &hours[i]);
    }
    printf("Enter number of additional vehicles: ");
    scanf("%d", &more);
    if (more > 0) {
        vehicleNo = (int *)realloc(vehicleNo, (n + more) * sizeof(int));
        hours = (int *)realloc(hours, (n + more) * sizeof(int));
        if (vehicleNo == NULL || hours == NULL) {
            printf("Memory not reallocated\n");
            return 1;
        }
        for (i = n; i < n + more; i++) {
            hours[i] = 0;
            printf("Enter vehicle number %d: ", i + 1);
            scanf("%d", &vehicleNo[i]);
            printf("Enter parking hours: ");
            scanf("%d", &hours[i]);
        }
        n = n + more;
    }
    printf("\nParking Records\n");
    printf("Vehicle No\tHours\n");
    for (i = 0; i < n; i++) {
        printf("%d\t\t%d\n", vehicleNo[i], hours[i]);
        total = total + hours[i];
    }
    printf("Total parking hours: %d\n", total);
    free(vehicleNo);
    free(hours);
    printf("Memory released\n");
    return 0;
}
 
