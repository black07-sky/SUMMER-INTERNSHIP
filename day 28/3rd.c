#include <stdio.h>
#include <string.h>

struct Ticket {
    int ticket_id;
    char name[50];
    int age;
    char destination[50];
    int seat_no;
};

int main() {
    struct Ticket t[100];
    int n = 0, choice, id, i, found;

    do {
        printf("\n===== Ticket Booking System =====");
        printf("\n1. Book Ticket");
        printf("\n2. Display Tickets");
        printf("\n3. Search Ticket");
        printf("\n4. Cancel Ticket");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("\nEnter Ticket ID: ");
                scanf("%d", &t[n].ticket_id);

                printf("Enter Passenger Name: ");
                scanf("%s", t[n].name);

                printf("Enter Age: ");
                scanf("%d", &t[n].age);

                printf("Enter Destination: ");
                scanf("%s", t[n].destination);

                printf("Enter Seat Number: ");
                scanf("%d", &t[n].seat_no);

                n++;

                printf("Ticket booked successfully!");
                break;

            case 2:
                printf("\nBooked Tickets:\n");
                printf("ID\tName\tAge\tDestination\tSeat\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%d\t%s\t\t%d\n",
                           t[i].ticket_id,
                           t[i].name,
                           t[i].age,
                           t[i].destination,
                           t[i].seat_no);
                }
                break;

            case 3:
                printf("Enter Ticket ID to search: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(t[i].ticket_id == id) {
                        printf("\nTicket Found\n");
                        printf("Passenger Name: %s\n", t[i].name);
                        printf("Age: %d\n", t[i].age);
                        printf("Destination: %s\n", t[i].destination);
                        printf("Seat Number: %d\n", t[i].seat_no);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Ticket not found.");

                break;

            case 4:
                printf("Enter Ticket ID to cancel: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(t[i].ticket_id == id) {

                        for(; i < n - 1; i++) {
                            t[i] = t[i + 1];
                        }

                        n--;

                        printf("Ticket cancelled successfully.");
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Ticket not found.");

                break;

            case 5:
                printf("Thank you for using Ticket Booking System.");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 5);

    return 0;
}