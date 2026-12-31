/* Case 33, Version C: Event and Venue Hire - Catering Booking
   Group 18 */
#include <stdio.h>
#include <time.h>

/* Price per plate in UGX (named rates) */
#define STANDARD_SMALL     25000
#define PREMIUM_SMALL      40000
#define VEGETARIAN_SMALL   20000
#define STANDARD_MEDIUM    22000
#define PREMIUM_MEDIUM     36000
#define VEGETARIAN_MEDIUM  18000
#define STANDARD_LARGE     20000
#define PREMIUM_LARGE      32000
#define VEGETARIAN_LARGE   16000

/* Reads one line. Returns 1 only if it holds a single whole number. */
int readWholeNumber(int *value)
{
    char line[100];
    char extra;

    if (fgets(line, sizeof line, stdin) == NULL)
        return 0;

    return sscanf(line, "%d %c", value, &extra) == 1;
}

int main(void)
{
    int menuType, numberOfGuests;
    long pricePerPlate, cateringTotal;
    const char *menuName;
    const char *guestBand;

    printf("EVENT AND VENUE HIRE - CATERING BOOKING\n");
    printf("Client: A Small Events Company\n");
    printf("Group 18\n\n");

    /* INPUT and validate menu type */
    printf("Enter menu type:\n");
    printf("1 = Standard\n");
    printf("2 = Premium\n");
    printf("3 = Vegetarian\n");
    printf("Choice: ");

    if (!readWholeNumber(&menuType) || menuType < 1 || menuType > 3)
    {
        printf("Rejected: Menu type must be 1, 2 or 3. No slip is printed.\n");
        return 0;
    }

    /* INPUT and validate number of guests */
    printf("Enter number of guests (10 to 2,000): ");

    if (!readWholeNumber(&numberOfGuests) ||
        numberOfGuests < 10 || numberOfGuests > 2000)
    {
        printf("Rejected: Number of guests must be a whole number "
               "from 10 to 2,000. No slip is printed.\n");
        return 0;
    }

    /* PROCESS: find the guest band and price per plate */
    if (numberOfGuests <= 99)
    {
        guestBand = "10 to 99 guests";

        if (menuType == 1)
        {
            menuName = "Standard";
            pricePerPlate = STANDARD_SMALL;
        }
        else if (menuType == 2)
        {
            menuName = "Premium";
            pricePerPlate = PREMIUM_SMALL;
        }
        else
        {
            menuName = "Vegetarian";
            pricePerPlate = VEGETARIAN_SMALL;
        }
    }
    else if (numberOfGuests <= 299)
    {
        guestBand = "100 to 299 guests";

        if (menuType == 1)
        {
            menuName = "Standard";
            pricePerPlate = STANDARD_MEDIUM;
        }
        else if (menuType == 2)
        {
            menuName = "Premium";
            pricePerPlate = PREMIUM_MEDIUM;
        }
        else
        {
            menuName = "Vegetarian";
            pricePerPlate = VEGETARIAN_MEDIUM;
        }
    }
    else
    {
        guestBand = "300 to 2,000 guests";

        if (menuType == 1)
        {
            menuName = "Standard";
            pricePerPlate = STANDARD_LARGE;
        }
        else if (menuType == 2)
        {
            menuName = "Premium";
            pricePerPlate = PREMIUM_LARGE;
        }
        else
        {
            menuName = "Vegetarian";
            pricePerPlate = VEGETARIAN_LARGE;
        }
    }

    cateringTotal = numberOfGuests * pricePerPlate;

    /* OUTPUT: booking slip */
    printf("\n========== CATERING BOOKING SLIP ==========\n");
    printf("Client: A Small Events Company\n");
    printf("Group: 18\n");
    /* Extension 1: receipt number from the clock */
    printf("%-18s G18-%ld\n", "Receipt number:", (long)time(NULL));
    printf("%-18s %s\n", "Menu type:", menuName);
    printf("%-18s %d\n", "Number of guests:", numberOfGuests);
    printf("%-18s %s\n", "Guest band:", guestBand);
    printf("%-18s UGX %10ld\n", "Price per plate:", pricePerPlate);
    printf("%-18s UGX %10ld\n", "Catering total:", cateringTotal);
    /* Extension 2: 50% deposit and balance */
    printf("%-18s UGX %10ld\n", "Deposit (50%):", cateringTotal / 2);
    printf("%-18s UGX %10ld\n", "Balance due:", cateringTotal - cateringTotal / 2);
    printf("============================================\n");

    return 0;
}
