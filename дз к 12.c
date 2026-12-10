#include <stdio.h>
#include <locale.h>

// Прототипы функций
void z1_calculate_sizes();

int main() {
    setlocale(LC_ALL, "");

    int choice;

    do {
        printf("\n=== МЕНЮ ===\n");
        printf("1 - Запустить программу (вычисление размеров типов)\n");
        printf("0 - Выход\n");
        printf("Выбор: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                z1_calculate_sizes();
                break;
            case 0:
                printf("Выход\n");
                break;
            default:
                printf("Неверный выбор\n");
                break;
        }
    } while (choice != 0);

    return 0;
}

void z1_calculate_sizes() {
    char char_arr[2];
    short int short_arr[2];
    unsigned short int ushort_arr[2];
    int int_arr[2];
    unsigned char uchar_arr[2];
    wchar_t wchar_arr[2];
    long long int llong_arr[2];
    size_t size_arr[2];
    float float_arr[2];
    double double_arr[2];
    signed int sint_arr[2];

    const char *names[11] = {
        "char", "short int", "unsigned short int", "int",
        "unsigned char", "wchar_t", "long long int", "size_t",
        "float", "double", "signed int"
    };

    int sizes[11] = {
        (char *)&char_arr[1] - (char *)&char_arr[0],
        (char *)&short_arr[1] - (char *)&short_arr[0],
        (char *)&ushort_arr[1] - (char *)&ushort_arr[0],
        (char *)&int_arr[1] - (char *)&int_arr[0],
        (char *)&uchar_arr[1] - (char *)&uchar_arr[0],
        (char *)&wchar_arr[1] - (char *)&wchar_arr[0],
        (char *)&llong_arr[1] - (char *)&llong_arr[0],
        (char *)&size_arr[1] - (char *)&size_arr[0],
        (char *)&float_arr[1] - (char *)&float_arr[0],
        (char *)&double_arr[1] - (char *)&double_arr[0],
        (char *)&sint_arr[1] - (char *)&sint_arr[0]
    };

    printf("\nРазмеры основных типов данных в байтах (без sizeof):\n");
    for (int i = 0; i < 11; i++) {
        printf("%d) %s: %d байт\n", i + 1, names[i], sizes[i]);
    }
}