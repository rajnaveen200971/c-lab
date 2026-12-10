PROGRAM

#include<stdio.h>
int main()
{
    char name[50];
    int room, days;
    int rate, total;

    printf("Enter customer name:");
    scanf("%s", name);

    printf("\nRoom Types\n");
    printf("1. Standard Room - Rs.1000\n");
    printf("2. Deluxe Room - Rs.2000\n");
    printf("3. Suite Room - Rs.3000\n");

    printf("Enter room type:");
    scanf("%d", &room);

    printf("Enter number of days:");
    scanf("%d", &days);

    if(room == 1)
        rate = 1000;
    else if(room == 2)
        rate = 2000;
    else if(room == 3)
        rate = 3000;
    else
    {
        printf("Invalid room type");
        return 0;
    }

    total = rate * days;

    printf("\n--- HOTEL BOOKING DETAILS ---");
    printf("\nCustomer Name = %s", name);
    printf("\nRoom Type = %d", room);
    printf("\nNumber of Days = %d", days);
    printf("\nTotal Amount = Rs.%d", total);
    printf("\nRoom booked successfully");

    return 0;
}


OUTPUT

Enter customer name:Raj

Room Types
1. Standard Room - Rs.1000
2. Deluxe Room - Rs.2000
3. Suite Room - Rs.3000
Enter room type:2
Enter number of days:3

--- HOTEL BOOKING DETAILS ---
Customer Name = Raj
Room Type = 2
Number of Days = 3
Total Amount = Rs.6000
Room booked successfully
