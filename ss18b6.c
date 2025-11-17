#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
int timKiem(int *arr, int size, int x) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == x) {  
            return i;            
        }
    }
    return -1;   
}
int main() {
    int a[] = {1, 2, 4, 5, 6, 7};
    int n = 6;
    int x = 7;  
    int viTri = timKiem(a, n, x);
    printf("Gia tri can tim: %d\n", x);
    printf("Vi tri tim thay: %d\n", viTri);
    return 0;
}


