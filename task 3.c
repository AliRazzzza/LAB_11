#include <stdio.h>
#include <stdlib.h>
int main() {
    int *bookingId, *tickets;
    int n, more, i, total = 0;
    printf("Enter number of bookings: ");
    scanf("%d", &n);
    bookingId = (int *)malloc(n * sizeof(int));
    tickets = (int *)malloc(n * sizeof(int));
    if (bookingId == NULL || tickets == NULL) {
        printf("Memory not allocated\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Enter booking ID %d: ", i + 1);
        scanf("%d", &bookingId[i]);
        printf("Enter tickets booked: ");
        scanf("%d", &tickets[i]);
    }
    printf("Enter number of additional bookings: ");
    scanf("%d", &more);
    if (more > 0) {
        bookingId = (int *)realloc(bookingId, (n + more) * sizeof(int));
        tickets = (int *)realloc(tickets, (n + more) * sizeof(int));
        if (bookingId == NULL || tickets == NULL) {
            printf("Memory not reallocated\n");
            return 1;
        }
        for (i = n; i < n + more; i++) {
            printf("Enter booking ID %d: ", i + 1);
            scanf("%d", &bookingId[i]);
            printf("Enter tickets booked: ");
            scanf("%d", &tickets[i]);
        }
        n = n + more;
    }
    printf("\nBooking Records\n");
    printf("Booking ID\tTickets\n");
    for (i = 0; i < n; i++) {
        printf("%d\t\t%d\n", bookingId[i], tickets[i]);
        total = total + tickets[i];
    }
    printf("Total tickets booked: %d\n", total);
    free(bookingId);
    free(tickets);
    return 0;
}
 
