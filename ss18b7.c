#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
void sapXep(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (*(arr + j) < *(arr + i)) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
int main() {
    int a[] = {9, 4, 1, 7, 3, 8};
    int n = 6;
    printf("Mang ban dau:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    sapXep(a, n);
    printf("\n\nMang sau khi sap xep:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}



