#include <stdio.h>

enum Color {
    RED,
    GREEN,
    BLUE,
    YELLOW,
    WHITE
};

int main() {
    int choice;

    printf("Enter color choice (0-Red, 1-Green, 2-Blue, 3-Yellow, 4-White): ");
    scanf("%d", &choice);

    enum Color select_color = (enum Color)choice;

    switch (select_color) {
        case RED:
            printf("Hex code for RED is #FF0000\n");
            break;
        case GREEN:
            printf("Hex code for GREEN is #00FF00\n");
            break;
        case BLUE:
            printf("Hex code for BLUE is #0000FF\n");
            break;
        case YELLOW:
            printf("Hex code for YELLOW is #FFFF00\n");
            break;
        case WHITE:
            printf("Hex code for WHITE is #FFFFFF\n");
            break;
        default:
            printf("Invalid selection\n");
    }

    return 0;
}
