#include <stdio.h>


int main(void) {
    int totalNumbers = 100;
    int number = 50;
    int dial = 0;
    char direction = 'L';
    char line[10];
    int counter = 0;


    FILE *input = fopen("../input.txt", "r");

    while (fgets(line, sizeof(line), input) != NULL) {
        if (sscanf(line, "%c%d", &direction, &dial) == 2) {
            if (direction == 'L') {
                number = (number + dial) % totalNumbers;
            } else if (direction == 'R') {
                number = (number - dial + totalNumbers) % totalNumbers;
            }
            if (number == 0) {
                counter++;
            }
        }
    }
    fclose(input);
    printf("%d\n", counter);
    return 0;
}
