#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct book
{
    char code[5]; // Movie code (1, 2, 3, etc.)
    char name[30];
    char date[20];
    int cost;
};

struct transaction
{
    char name[20];
    int mobile;
    int total_seat;
    int total_amount;
    char movie_name[20];
    int cost;
};

struct book movies[5] = {
    {"1", "Avengers: Endgame", "2019-04-26", 15},
    {"2", "Spider-Man: No Way Home", "2021-12-17", 18},
    {"3", "The Batman", "2022-03-04", 20},
    {"4", "Dune", "2021-10-22", 25},
    {"5", "Black Panther: Wakanda Forever", "2022-11-11", 22}};

struct transaction transactions[100]; // Array to store transaction details
int transactionCount = 0;             // Track number of transactions

void viewAll();     // for viewing all movies
void book_ticket(); // for booking tickets
void old_record();  // for viewing old transactions

void main()
{
    int ch;
    do
    {
        printf("\n====================================================================");
        printf("\n");
        printf("\t\t Movie Ticket Booking ");
        printf("\n");
        printf("\n====================================================================");

        printf("\n<1> View All Movies");
        printf("\n<2> Book Ticket");
        printf("\n<3> View All Transactions");
        printf("\n<0> Exit ");

        printf("\nEnter your Choice ::");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            viewAll();
            break;

        case 2:
            book_ticket();
            break;

        case 3:
            old_record();
            break;

        case 0:
            exit(0);
            break;

        default:
            printf("Wrong choice!");
            break;
        }
    } while (ch != 0);
}

void viewAll() {
    printf("\n====================================================================\n");
    printf("\t\t\t Available Movies\n");
    printf("====================================================================\n");

    printf("%-10s %-25s %-15s %-10s\n", "Code", "  Movie Name", "  Release Date", "Price");

    for (int i = 0; i < 5; i++) {
        printf("--------------------------------------------------------------------\n");
        printf("| %-10s | %-25s | %-15s | %-10d |\n", movies[i].code, movies[i].name, movies[i].date, movies[i].cost);
    }
    printf("--------------------------------------------------------------------\n");

    printf("\nYou can book tickets for any of the above movies by entering the Movie Code.\n");
}

void book_ticket()
{
    char movie_code[5];
    int total_seat, mobile, total_amount;
    char name[20];
    int movie_found = 0;

    printf("\nFor booking ticket, choose Movie (Enter Movie Code):\n");
    printf("\nEnter movie code: ");
    scanf("%s", movie_code);

    // Search for the movie by code
    for (int i = 0; i < 5; i++)
    {
        if (strcmp(movies[i].code, movie_code) == 0)
        {
            printf("\nRecord Found\n");
            printf("\nMovie Code: %s", movies[i].code);
            printf("\nMovie Name: %s", movies[i].name);
            printf("\nRelease Date: %s", movies[i].date);
            printf("\nTicket Price: %d\n", movies[i].cost);

            printf("\n* Fill Details *");
            printf("\nYour name: ");
            scanf("%s", name);
            printf("\nMobile number: ");
            scanf("%d", &mobile);
            printf("\nTotal number of tickets: ");
            scanf("%d", &total_seat);

            total_amount = movies[i].cost * total_seat;

            printf("\n***** ENJOY MOVIE *****\n");
            printf("\nName: %s", name);
            printf("\nMobile number: %d", mobile);
            printf("\nMovie Name: %s", movies[i].name);
            printf("\nTotal seats: %d", total_seat);
            printf("\nCost per ticket: %d", movies[i].cost);
            printf("\nTotal Amount: %d\n", total_amount);

            // Store the transaction details
            strcpy(transactions[transactionCount].name, name);
            transactions[transactionCount].mobile = mobile;
            transactions[transactionCount].total_seat = total_seat;
            transactions[transactionCount].total_amount = total_amount;
            strcpy(transactions[transactionCount].movie_name, movies[i].name);
            transactions[transactionCount].cost = movies[i].cost;
            transactionCount++; // Increment transaction count

            movie_found = 1;
            break;
        }
    }

    if (!movie_found)
    {
        printf("\nMovie not found with the given code.\n");
    }
}

void old_record()
{
    printf("\nAll Transactions:\n");
    for (int i = 0; i < transactionCount; i++)
    {
        printf("\nTransaction %d:", i + 1);
        printf("\nName: %s", transactions[i].name);
        printf("\nMobile Number: %d", transactions[i].mobile);
        printf("\nTotal Seats: %d", transactions[i].total_seat);
        printf("\nTotal Amount: %d", transactions[i].total_amount);
        printf("\nMovie Name: %s", transactions[i].movie_name);
        printf("\nTicket Price: %d\n", transactions[i].cost);
    }
}
