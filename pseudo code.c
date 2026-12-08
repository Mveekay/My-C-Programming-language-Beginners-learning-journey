
#include <stdio.h>
#include <stdlib.h>

// Structure for storing weather information
struct Weather {
    char county[30];
    float temperature;
    float rainfall;
    char condition[30];
};

// Function declarations
void displayKenyaMap();
void displayWeather(struct Weather data[], int size);
void searchCounty(struct Weather data[], int size);

int main() {

    struct Weather kenya[5] = {
        {"Nairobi", 24.5, 10.2, "Cloudy"},
        {"Mombasa", 30.0, 5.5, "Sunny"},
        {"Kisumu", 27.0, 15.0, "Rainy"},
        {"Nakuru", 22.0, 20.5, "Rainy"},
        {"Garissa", 34.0, 0.0, "Hot"}
    };

    int choice;

    printf("================================\n");
    printf(" KENYA WEATHER MAP SYSTEM\n");
    printf("================================\n");

    do {
        printf("\n1. Display Kenya Weather Map");
        printf("\n2. View Weather Information");
        printf("\n3. Search County Weather");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                displayKenyaMap();
                break;

            case 2:
                displayWeather(kenya, 5);
                break;

            case 3:
                searchCounty(kenya, 5);
                break;

            case 4:
                printf("Exiting Weather System...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}

// Display a simplified Kenya map
void displayKenyaMap() {

    printf("\n====== KENYA WEATHER MAP ======\n");

    printf("       KENYA\n");
    printf("   +----------------+\n");
    printf("   | Garissa  HOT  |\n");
    printf("   |               |\n");
    printf("   | Nairobi CLOUDY|\n");
    printf("   |               |\n");
    printf("   | Nakuru  RAIN  |\n");
    printf("   |               |\n");
    printf("   | Kisumu  RAIN  |\n");
    printf("   |               |\n");
    printf("   | Mombasa SUNNY |\n");
    printf("   +----------------+\n");
}

// Display weather for all counties
void displayWeather(struct Weather data[], int size) {

    int i;

    printf("\n====== WEATHER REPORT ======\n");

    for(i = 0; i < size; i++) {

        printf("\nCounty: %s", data[i].county);
        printf("\nTemperature: %.1f C",
               data[i].temperature);

        printf("\nRainfall: %.1f mm",
               data[i].rainfall);

        printf("\nCondition: %s\n",
               data[i].condition);
    }
}

// Search for weather by county
void searchCounty(struct Weather data[], int size) {

    char name[30];
    int i, found = 0;

    printf("\nEnter county name: ");
    scanf("%29s", name);

    for(i = 0; i < size; i++) {

        if(strcmp(name, data[i].county) == 0) {

            printf("\nWeather in %s\n", data[i].county);
            printf("Temperature: %.1f C\n",
                   data[i].temperature);

            printf("Rainfall: %.1f mm\n",
                   data[i].rainfall);

            printf("Condition: %s\n",
                   data[i].condition);

            found = 1;
            break;
        }
    }

    if(!found) {
        printf("County not found!\n");
    }
}
