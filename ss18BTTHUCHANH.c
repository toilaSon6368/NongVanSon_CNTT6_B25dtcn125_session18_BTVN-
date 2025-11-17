#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#define MAX 100 // CHU Y MAX = 100
void hienThi(int *arr, int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int themPhanTu(int *arr, int n, int giaTriMoi, int viTri) {
    if (viTri < 0 || viTri > n || n >= MAX) {
        printf("Vi tri khong hop le hoac mang da day!\n");
        return n;
    }
    for (int i = n; i > viTri; i--) {
        *(arr + i) = *(arr + i - 1);
    }
    *(arr + viTri) = giaTriMoi;
    return n + 1;
}
int xoaPhanTu(int *arr, int n, int viTri) {
    if (viTri < 0 || viTri >= n) {
        printf("Vi tri khong hop le!\n");
        return n;
    }
    for (int i = viTri; i < n - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }
    return n - 1;
}
void capNhatPhanTu(int *arr, int n, int viTri, int giaTriMoi) {
    if (viTri < 0 || viTri >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    *(arr + viTri) = giaTriMoi;
    printf("Da cap nhat gia tri tai vi tri %d thanh %d.\n", viTri, giaTriMoi);
}
void menu() {
    printf("\n------------------- Quan ly danh sach so nguyen -------------------\n");
    printf("1. Them phan tu vao vi tri bat ky\n");
    printf("2. Xoa phan tu o vi tri bat ky\n");
    printf("3. Cap nhat gia tri tai vi tri bat ky\n");
    printf("4. Hien thi mang\n");
    printf("5. Thoat\n");
    printf("Lua chon cua ban: ");
}
int main() {
    int arr[MAX];
    int n = 0;  
    int choice;
    do {
        menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int value, pos;
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);
                printf("Nhap vi tri can them (0 den %d): ", n);
                scanf("%d", &pos);
                n = themPhanTu(arr, n, value, pos);
                break;
            }
            case 2: {
                int pos;
                printf("Nhap vi tri can xoa (0 den %d): ", n - 1);
                scanf("%d", &pos);
                n = xoaPhanTu(arr, n, pos);
                break;
            }
            case 3: {
                int pos, value;
                printf("Nhap vi tri can cap nhat (0 den %d): ", n - 1);
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                capNhatPhanTu(arr, n, pos, value);
                break;
            }
            case 4:
                hienThi(arr, n);
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai!\n");
        }
    } while (choice != 5);
    return 0;
}


