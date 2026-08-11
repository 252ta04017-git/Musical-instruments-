#include <stdio.h>

int main() {
    int choice;

    printf("===== Musical Instruments =====\n");
    printf("1. Guitar\n");
    printf("2. Piano\n");
    printf("3. Flute\n");
    printf("4. Drums\n");
    printf("5. Violin\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Guitar - String Instrument\n");
            break;
        case 2:
            printf("Piano - Keyboard Instrument\n");
            break;
        case 3:
            printf("Flute - Wind Instrument\n");
            break;
        case 4:
            printf("Drums - Percussion Instrument\n");
            break;
        case 5:
            printf("Violin - String Instrument\n");
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
