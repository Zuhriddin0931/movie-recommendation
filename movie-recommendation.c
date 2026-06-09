#include <stdio.h>

// Film haqidagi ma'lumotlarni saqlovchi struktura
struct Movie {
    char title[50];
    char genre[30];
    float rating;
    int views;
};

// Filmlar haqidagi ma'lumotlarni kiritish
void kirit(struct Movie m[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Film nomi:\n");
        scanf(" %[^\n]", m[i].title);

        printf("Film janri:\n");
        scanf(" %[^\n]", m[i].genre);

        printf("Film reytingi (5.0 gacha):\n");
        scanf("%f", &m[i].rating);

        printf("Film ko'rishlar soni:\n");
        scanf("%d", &m[i].views);
    }
}

// Reytingi yuqori va mashhur filmlarni chiqarish
void saralash(struct Movie m[], int n) {
    for (int i = 0; i < n; i++) {

        // Reytingi 4.5 dan yuqori va 1 milliondan ko'p ko'rilgan filmlar
        if ((m[i].rating >= 4.5 && m[i].rating <= 5.0) &&
            m[i].views > 1000000) {

            printf("%s %s %.1f %d\n",
                   m[i].title,
                   m[i].genre,
                   m[i].rating,
                   m[i].views);
            }
    }
}

int main() {

    struct Movie m[10];

    // 10 ta film ma'lumotlarini kiritish
    kirit(m, 10);

    // Shartga mos filmlarni chiqarish
    saralash(m, 10);

    return 0;
}