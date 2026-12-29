
#include <stdio.h>
#include <string.h>

#define MAX 5

struct Booking
{
    int id;
    char name[50];
    int tickets;
};

struct Booking queue[MAX];

int front = -1;
int rear = -1;
int bookingID = 101;

// Book Ticket
void bookTicket()
{
    struct Booking b;

    if (rear == MAX - 1)
    {
        printf("\nReservation is Full!\n");
        return;
    }

    printf("Enter Customer Name: ");
    scanf(" %[^\n]", b.name);

    printf("Enter Number of Tickets: ");
    scanf("%d", &b.tickets);

    if (b.tickets <= 0)
    {
        printf("Invalid ticket quantity!\n");
        return;
    }

    if (front == -1)
        front = 0;

    b.id = bookingID++;

    rear++;
    queue[rear] = b;

    printf("\nTicket Booked Successfully!\n");
    printf("Booking ID: %d\n", b.id);
}

// Cancel Ticket
void cancelTicket()
{
    if (front == -1)
    {
        printf("\nNo Bookings Available!\n");
        return;
    }

    printf("\nBooking Cancelled!\n");
    printf("Customer Name: %s\n", queue[front].name);

    front++;

    if (front > rear)
    {
        front = rear = -1;
    }
}

// Display Bookings
void displayBookings()
{
    int i;

    if (front == -1)
    {
        printf("\nNo Bookings Available!\n");
        return;
    }

    printf("\n--- BOOKING DETAILS ---\n");

    for (i = front; i <= rear; i++)
    {
        printf("\nBooking ID: %d", queue[i].id);
        printf("\nCustomer: %s", queue[i].name);
        printf("\nTickets: %d\n", queue[i].tickets);
    }
}

// Available Seats
void availableSeats()
{
    int booked = 0;
    int i;

    for (i = front; front != -1 && i <= rear; i++)
    {
        booked += queue[i].tickets;
    }

    printf("\nTotal Seats: 100\n");
    printf("Booked Seats: %d\n", booked);
    printf("Available Seats: %d\n", 100 - booked);
}

int main()
{
    int choice;

    do
    {
        printf("\n===== TICKET RESERVATION SYSTEM =====\n");
        printf("1. Book Ticket\n");
        printf("2. Cancel Booking\n");
        printf("3. Display Bookings\n");
        printf("4. Available Seats\n");
        printf("5. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                bookTicket();
                break;

            case 2:
                cancelTicket();
                break;

            case 3:
                displayBookings();
                break;

            case 4:
                availableSeats();
                break;

            case 5:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 5);

    return 0;
}
