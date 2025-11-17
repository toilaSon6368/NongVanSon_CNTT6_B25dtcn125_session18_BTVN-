#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#include <stdio.h>
#include <stdio.h>
#define MAX 100  
int themPhanTu(int arr[], int n, int giaTriMoi, int viTri) {
    if (viTri < 0 || viTri > n || n >= MAX) {
        printf("Vi tri khong hop le hoac mang da day!\n");
        return n;  
    }
    for (int i = n; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }

    arr[viTri] = giaTriMoi;
    return n + 1;  
}
int main() {
    int a[MAX] = {5, 8, 12, 20, 7};
    int n = 5;
    printf("Mang ban dau:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    int giaTriMoi = 99;
    int viTri = 2;  
    n = themPhanTu(a, n, giaTriMoi, viTri);
    printf("\n\nMang sau khi them:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}


