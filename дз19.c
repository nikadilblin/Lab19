#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

// Структура из Задания 3 Работы 18 (размеры массивов увеличены под UTF-8 кириллицу)
typedef struct {
    char filmname[64];
    char genre[32];
    int day;
    int month;
    int year;
    int hour;
    int minute;
    int budjet;
} kinoseans;

// Функция записи массива структур в файл
int writefile(char* fname, kinoseans* kino, int size) {
    FILE* out;

    // Открытие файла в режиме записи "wt"
    if ((out = fopen(fname, "wt")) == NULL) {
        printf("Ошибка открытия файла для записи!\n");
        return 0; // выход с ошибкой
    }

    for (int i = 0; i < size; i++) { // цикл по всем записям
        fprintf(out, "Имя:%30s ; Жанр:%20s ; Дата:%2d:%2d:%4d; Время:%2d:%2d; Бюджет:%d\n",
            kino[i].filmname, kino[i].genre, kino[i].day, kino[i].month,
            kino[i].year, kino[i].hour, kino[i].minute, kino[i].budjet);
    }

    fclose(out); // закрытие файла
    return 1;    // успешный выход
}

int main(void) {
    setlocale(LC_ALL, "");

    // Инициализация массива структур (10 записей по методичке)
    kinoseans kino[10] = {
        { "Создание",       "боевик",    11, 11, 2018, 22, 40, 19169 },
        { "Домик_в_лесу",   "триллер",    4,  6, 2018,  6, 22, 24464 },
        { "Западня",        "комедия",    5,  9, 2018,  1, 27,  9961 },
        { "Сердечный_друг", "драма",     11,  7, 2018, 14, 27,  5436 },
        { "Мгла",           "мелодрама", 21,  8, 2018, 14, 33,   292 },
        { "Бэби",           "боевик",    22,  9, 2018, 20, 38, 19895 },
        { "Любовь",         "триллер",   17,  6, 2018, 18, 38,  1869 },
        { "Цветы_для_тебя", "комедия",   22, 11, 2018, 20, 58, 19894 },
        { "Голубые_глаза",  "драма",     23,  3, 2018,  2, 33, 17673 },
        { "7_сестер",       "мелодрама", 14,  9, 2018,  7, 53,  6868 }
    };

    const char* fname = "kinoseans.txt";

    if (writefile((char*)fname, kino, 10)) {
        printf("Файл %s успешно создан и данные записаны!\n", fname);
    }
    else {
        printf("Не удалось записать файл %s!\n", fname);
    }

    return 0;
}