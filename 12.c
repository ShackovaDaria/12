#include <stdio.h>
#include <locale.h>

// Прототипы функций
void task1_sizes();
void task2_same_ptr();
void task3_ptr_arith();
void task4_array_ptr();
void task5_types();

int main() {
    setlocale(LC_ALL, "Russian");

    int choice;

    do {
        printf("\n1 - Задание 1\n");
        printf("2 - Задание 2\n");
        printf("3 - Задание 3\n");
        printf("4 - Задание 4\n");
        printf("5 - Задание 5\n");
        printf("0 - Выход\n");
        printf("Выбор: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                task1_sizes();
                break;
            case 2:
                task2_same_ptr();
                break;
            case 3:
                task3_ptr_arith();
                break;
            case 4:
                task4_array_ptr();
                break;
            case 5:
                task5_types();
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

void task1_sizes() {
    char c = 'A', *pc = &c;
    int i = 5, *pi = &i;
    double d = 2.5, *pd = &d;

    printf("\nЗадание 1:\n");
    printf("char*: %d байт, int*: %d байт, double*: %d байт\n",
           (int)sizeof(pc), (int)sizeof(pi), (int)sizeof(pd));
}

void task2_same_ptr() {
    float PI = 3.14159f, *p1, *p2;
    p1 = p2 = &PI;

    printf("\nЗадание 2:\n");
    printf("p1 = %p, *p1 = %g\n", p1, *p1);
    printf("p2 = %p, *p2 = %g\n", p2, *p2);
}

void task3_ptr_arith() {
    int x = 5, *pa = &x;
    double d = 3.14, *pd = &d;
    char ch = 'k', *pch = &ch;
    float f = 10.5f, *pf = &f;

    printf("\nЗадание 3:\n");
    printf("int: начало=%p, *pa=%d\n", pa, *pa);
    pa++;
    printf("после pa++: %p\n", pa);
    pa--;
    printf("после pa--: %p, *pa=%d\n", pa, *pa);

    printf("double: %p -> %p\n", pd, pd + 1);
    printf("char: %p -> %p\n", pch, pch + 1);
    printf("float: %p -> %p\n", pf, pf + 1);
}

void task4_array_ptr() {
    float array[10] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.1f};
    float *ptr_a = array;

    printf("\nЗадание 4:\n");
    printf("array=%p, &array[0]=%p\n", array, &array[0]);

    printf("ptr_a=%p, *ptr_a=%.1f\n", ptr_a, *ptr_a);
    ptr_a++;
    printf("после ptr_a++: %p, *ptr_a=%.1f\n", ptr_a, *ptr_a);
    printf("ptr_a+4: %p, %.1f\n", ptr_a + 4, *(ptr_a + 4));
    printf("ptr_a-1: %p, %.1f\n", ptr_a - 1, *(ptr_a - 1));

    printf("Прямой проход (+2):\n");
    for (float *p = array; p < array + 10; p += 2) {
        printf("%.1f ", *p);
    }
    printf("\n");

    printf("Обратный проход:\n");
    for (float *p = array + 9; ; p--) {
        printf("%.1f ", *p);
        if (p == array) {
            break;
        }
    }
    printf("\n");
}

void task5_types() {
    int x = 0x12345678;
    int *prt = &x;
    char *a = (char *)prt;

    int val_i = 12345;
    float val_f = 12345.0f;
    double val_d = 12345.0;

    char *pi = (char *)&val_i;
    char *pf = (char *)&val_f;
    char *pd = (char *)&val_d;

    printf("\nЗадание 5:\n");
    printf("Байты x=0x12345678: %x %x %x %x\n", a[3], a[2], a[1], a[0]);

    if (a[0] == 0x78) {
        printf("Порядок байтов: little-endian\n");
    } else if (a[0] == 0x12) {
        printf("Порядок байтов: big-endian\n");
    } else {
        printf("Порядок байтов: другой\n");
    }

    printf("Сравнение представлений в памяти (размер и байты):\n");
    printf("int (%d, %d байт): ", val_i, (int)sizeof(val_i));
    for (int i = 0; i < (int)sizeof(val_i); i++) {
        printf("%x ", pi[i]);
    }
    printf("\n");

    printf("float (%g, %d байт): ", val_f, (int)sizeof(val_f));
    for (int i = 0; i < (int)sizeof(val_f); i++) {
        printf("%x ", pf[i]);
    }
    printf("\n");

    printf("double (%g, %d байт): ", val_d, (int)sizeof(val_d));
    for (int i = 0; i < (int)sizeof(val_d); i++) {
        printf("%x ", pd[i]);
    }
    printf("\n");
}
