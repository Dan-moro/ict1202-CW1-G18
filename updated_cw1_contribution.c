#include <stdio.h>

#define GROUP_TAG "D-G18"
#define CASE_VERSION "Case 33, Version C"
#define CLIENT_NAME "A small events company"

#define MIN_GUESTS 10
#define MAX_GUESTS 2000

#define RATE_SMALL_STANDARD   25000
#define RATE_SMALL_PREMIUM    40000
#define RATE_SMALL_VEGETARIAN 20000

#define RATE_MED_STANDARD     22000
#define RATE_MED_PREMIUM      36000
#define RATE_MED_VEGETARIAN   18000

#define RATE_LRG_STANDARD     20000
#define RATE_LRG_PREMIUM      32000
#define RATE_LRG_VEGETARIAN   16000

static void clear_input_buffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

int main(void) {
    int guests = 0;
    int menu_choice = 0;
    int rate_per_plate = 0;
    long long catering_cost = 0;
    const char *band_name = "";
    const char *menu_name = "";

    printf("@@@@@@@@@@@@@@@ @@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n");
    printf("Event & Venue Hire Calculator | %s | %s\n", CASE_VERSION, GROUP_TAG);
    printf("Client: %s\n", CLIENT_NAME);
    printf("@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n\n");

    printf("ENTER MENU TYPE (1=Standard, 2=Premium, 3=Vegetarian): ");
    if (scanf("%d", &menu_choice) != 1) {
        clear_input_buffer();
        printf("Invalid: Menu type must be 1, 2 or 3. No slip is printed.\n");
        return 1;
    }

    switch (menu_choice) {
        case 1: menu_name = "Standard";
        break;
        case 2: menu_name = "Premium";
        break;
        case 3: menu_name = "Vegetarian";
        break;
        default:
            printf("Invalid : Menu type must be 1, 2 or 3. No slip is printed.\n");
            return 1;
    }

    printf("ENTER NUMBER OF GUESTS (%d-%d): ", MIN_GUESTS, MAX_GUESTS);
    if (scanf("%d", &guests) != 1) {
        clear_input_buffer();
        printf("Invalid: Number of guests must be a whole number from 10 to 2,000. No slip is printed.\n");
        return 1;
    }
    if (guests < MIN_GUESTS || guests > MAX_GUESTS) {
        printf("Invalid: Number of guests must be a whole number from 10 to 2,000. No slip is printed.\n");
        return 1;
    }

    if (guests <= 99) {
        band_name = "10-99 guests";
        rate_per_plate = (menu_choice == 1) ? RATE_SMALL_STANDARD :
                         (menu_choice == 2) ? RATE_SMALL_PREMIUM : RATE_SMALL_VEGETARIAN;
    } else if (guests <= 299) {
        band_name = "100-299 guests";
        rate_per_plate = (menu_choice == 1) ? RATE_MED_STANDARD :
                         (menu_choice == 2) ? RATE_MED_PREMIUM : RATE_MED_VEGETARIAN;
    } else {
        band_name = "300-2000 guests";
        rate_per_plate = (menu_choice == 1) ? RATE_LRG_STANDARD :
                         (menu_choice == 2) ? RATE_LRG_PREMIUM : RATE_LRG_VEGETARIAN;
    }

    catering_cost = (long long)guests * (long long)rate_per_plate;

    printf("\n@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n");
    printf("                  BOOKING RECEIPT\n");
    printf("@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n");
    printf("%-20s %s\n", "Group:", GROUP_TAG);
    printf("%-20s %s\n", "Case & Version:", CASE_VERSION);
    printf("%-20s %s\n", "Menu:", menu_name);
    printf("%-20s %d (%s)\n", "Guests:", guests, band_name);
    printf("%-20s UGX %d\n", "Rate per plate:", rate_per_plate);
    printf("@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n");
    printf("%-20s UGX %lld\n", "TOTAL:", catering_cost);
    printf("@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n");

    return 0;
}
