#include <stdio.h>

void Menu();
void TempTable();
void HourRating();
void SizeAv();

int main(void) {
    int selection;
    Menu();
    printf("please input what algorithm to use: \n");
    scanf("%d", &selection);
    switch (selection) {
    case 1:
        TempTable();
        break;
    case 2:
        HourRating();
        break;
    case 3:
        SizeAv();
        break;
    default:
        printf("unexpected input. please try again\n");
    }
    return 0;
}

void Menu() {
    printf("1 - should you be going?\n");
    printf("2 - how bas is it out there?\n");
    printf("3 - wildlife encounters\n");
}

void TempTable() {
    float TempC, TempF;
    int end = 0;
    printf("please input starting temperature (in Celcius): \n");
    scanf("%d", &TempC);
    printf("please enter temperature end point (in Celcius)\n");
    scanf("%d", &end);
    TempF = TempC * 1.8 + 32;
    printf("C: | F: \n");
    for (int i = TempC; i <= end; i++) {
        TempF = i * 1.8 + 32;
        printf("%2d | ", i);
        printf("%.1f  ", TempF);
        printf("\n");
    }
    printf("done printing the temperature table. please pack accordingly!\n");
}

void HourRating () {
    int hour = 1, MisCount, end;
    printf("how many hours were you camping? \n");
    scanf("%d", &end);
    for (int i = hour; i <= end; i++) {
        if (i % 3 == 0 && i % 5 == 0) {
            printf("hour %d: miserable\n", i);
            MisCount++;
        } else if (i % 3 == 0) printf("hour %d: cold\n", i);
        else if (i % 5 == 0) printf("hour %d: wet\n", i);
        else printf("hour %d: fine, actually\n", i);
    }
    printf("miserable hours: %d\n", MisCount);
}
//ask user how many creatures seen, size of each (cm), and taking the average
//print largest, smallest, and average
//if largest > 150cm, inform user that danger is high and they should call assistance
void SizeAv() {
    int goobers, largest = 0, smallest = 9999, current, size;
    int total = 0;
    printf("how many animals did you see?\n");
    scanf("%d", &goobers);
    printf("size of the first animal (in cm): \n");
    scanf("%d", &size);
    total += size;
    current = size;
    largest = current;

for (int i = 1; i <= goobers; i++) {
    printf("size of the next animal: \n");
    scanf("%d", &size);
    total += size;
    if (size > largest) largest = size;
    if (size < smallest) smallest = size;
    i++;
}
   printf("largest size: %d\n", largest);
    printf("smallest size: %d\n", smallest);
    printf("average size: %d\n", total/goobers);
    if (largest <= 150) printf("the largest was most likely a bear. keep your eyes on it, keep still and make no sudden moves, and stay in the tent.\n");
}