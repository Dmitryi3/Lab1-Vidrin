#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

struct student {
    char famil[20];
    char name[20];
    char facult[20];
};

int main(void) {
    setlocale(LC_ALL, "Rus");
    setvbuf(stdin, NULL, _IONBF, 0);
    setvbuf(stdout, NULL, _IONBF, 0);

    int i;
    struct student stud[3];

    for (i = 0; i < 3; i++) {
        printf("Введите фамилию студента: ");
        scanf("%19s", stud[i].famil);

        printf("Введите имя студента: ");
        scanf("%19s", stud[i].name);

        printf("Введите название факультета студента: ");
        scanf("%19s", stud[i].facult);

        printf("\n");
    }

    char searchfam[20];
    printf("Введите фамилию для поиска: ");
    scanf("%19s", searchfam);
    printf("\nРезультаты поиска:\n");
    for (i = 0; i < 3; i++) {
        if (strcmp(stud[i].famil, searchfam) == 0) {
            printf("Студент %s %s , факультет %s\n", stud[i].famil, stud[i].name, stud[i].facult);
        }
    }
    return 0;
}

