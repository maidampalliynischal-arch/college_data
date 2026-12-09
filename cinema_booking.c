#include <stdio.h>

void showSeating(int seats[3][10])
{
    int row, col;

    printf("\nSeating plan ([ID] means booked by that customer):\n");
    printf("       ");

    for (col = 0; col < 10; col++) {
        if (col == 5) {
            printf("   ");  /* Aisle between columns 5 and 6 */
        }
        printf("%6d", col + 1);
    }
    printf("\n");

    for (row = 0; row < 3; row++) {
        printf("Row %d: ", row + 1);

        for (col = 0; col < 10; col++) {
            if (col == 5) {
                printf("   ");
            }

            if (seats[row][col] == 0) {
                if (row < 2) {
                    printf("[ U  ]");
                } else {
                    printf("[ R  ]");
                }
            } else {
                printf("[%4d]", seats[row][col]);
            }
        }
        printf("\n");
    }
}

int main(void)
{
    int seats[3][10] = {0};
    int customerIds[30];
    int customerRows[30];
    int customerCols[30];

    int bookedCount = 0;
    int customerCount = 0;
    int totalPrice = 0;
    int customerTotal;
    int seatsLeft;
    int quantity;
    int row, col, i;
    int seed = 5381;
    int id;
    int duplicate;
    int valid;
    char answer;

    while (bookedCount < 30) {
        printf("\nIs this customer here to book seats? (y/n): ");
        scanf(" %c", &answer);

        if (answer != 'y' && answer != 'Y') {
            printf("Booking stopped for now.\n");
            break;
        }

        /* Show the seating plan before this customer's booking. */
        showSeating(seats);

        seatsLeft = 30 - bookedCount;

        /* Generate a unique pseudo-random customer ID. */
        seed = (seed * 37 + 17) % 9000;
        id = seed + 1000;

        duplicate = 1;
        while (duplicate) {
            duplicate = 0;

            for (i = 0; i < customerCount; i++) {
                if (customerIds[i] == id) {
                    duplicate = 1;
                }
            }

            if (duplicate) {
                id++;
                if (id > 9999) {
                    id = 1000;
                }
            }
        }

        customerIds[customerCount] = id;
        customerCount++;

        printf("\nCustomer ID: %d\n", id);

        do {
            printf("How many seats would you like to book? ");
            scanf("%d", &quantity);

            if (quantity < 1 || quantity > seatsLeft) {
                printf("Enter a number from 1 to %d.\n", seatsLeft);
            }
        } while (quantity < 1 || quantity > seatsLeft);

        customerTotal = 0;

        for (i = 0; i < quantity; i++) {
            do {
                printf("Enter row (1-3) and column (1-10) for seat %d: ", i + 1);
                scanf("%d %d", &row, &col);

                valid = 1;

                if (row < 1 || row > 3 || col < 1 || col > 10) {
                    printf("That row or column is out of range.\n");
                    valid = 0;
                } else if (seats[row - 1][col - 1] != 0) {
                    printf("That seat is already booked. Choose another.\n");
                    valid = 0;
                }
            } while (!valid);

            seats[row - 1][col - 1] = id;
            customerRows[i] = row;
            customerCols[i] = col;
            bookedCount++;

            if (row <= 2) {
                customerTotal += 60;
                totalPrice += 60;
            } else {
                customerTotal += 120;
                totalPrice += 120;
            }
        }

        printf("\nSeats booked by customer ID %d:\n", id);

        for (i = 0; i < quantity; i++) {
            row = customerRows[i];
            col = customerCols[i];

            if (row <= 2) {
                printf("Row %d, Column %d (U) - Rs. 60\n", row, col);
            } else {
                printf("Row %d, Column %d (R) - Rs. 120\n", row, col);
            }
        }

        printf("Customer total: Rs. %d\n", customerTotal);

        /* Show the seating plan after this customer's booking. */
        showSeating(seats);
    }

    printf("\nFinal total price of booked seats: Rs. %d\n", totalPrice);

    if (bookedCount == 30) {
        printf("All seats have been booked.\n");
    } else {
        printf("Booking stopped. %d seats remain.\n", 30 - bookedCount);
    }

    return 0;
}