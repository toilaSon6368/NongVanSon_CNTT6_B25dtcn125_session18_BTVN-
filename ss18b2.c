#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()

void swap(int *x, int *y) {
    int temp = *x;   
    *x = *y;         
    *y = temp;     
}

int main() {
    int a = 5;
    int b = 10;
    printf("Truoc khi hoan doi:\n");
    printf("a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("Sau khi hoan doi:\n");
    printf("a = %d, b = %d\n", a, b);
    return 0;
}


