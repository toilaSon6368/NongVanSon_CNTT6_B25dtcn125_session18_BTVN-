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
    int a = 10;       
    int *ptr = &a; 
    printf("Gia tri khoi tao: a = %d\n", a);
    printf("Con tro 'ptr' dang tro den dia chi cua 'a'.\n");
    printf("---------------------------------------------\n\n");
    printf("--- Cach 1: Su dung bien va toan tu '&' ---\n");
    printf("Gia tri cua bien 'a': %d\n", a);
    printf("Dia chi cua bien 'a' (&a): %p\n", (void*)&a);
    printf("\n");
    printf("--- Cach 2: Su dung con tro 'ptr' ---\n");
    printf("Gia tri tai dia chi ma 'ptr' tro toi (*ptr): %d\n", *ptr);
    printf("Dia chi duoc luu trong con tro 'ptr' (ptr): %p\n", (void*)ptr);
    return 0;
}


