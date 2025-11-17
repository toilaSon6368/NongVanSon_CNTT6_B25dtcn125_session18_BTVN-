#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    size_t len = strlen(inputString);
    if (inputString[len - 1] == '\n') {
        inputString[len - 1] = '\0';
        len--;
    }
    char *start = inputString;
    char *end = inputString + len - 1;
    char *revPtr = reverseString;
    while (end >= start) {
        *revPtr = *end;
        revPtr++;
        end--;
    }
    *revPtr = '\0'; 
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);
    return 0;
}


