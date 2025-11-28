#include <stdio.h>
#include <string.h>

#define MAX 10

typedef struct {
    char ten[50];
    char mssv[20];
    int namsinh;
    float gpa;
} SinhVien;

SinhVien ds[MAX];
int n = 0;

void inDanhSach() {
    for(int i = 0; i < n; i++) {
        printf("%d) %s | MSSV: %s | Nam sinh: %d | GPA: %.2f\n",
               i+1, ds[i].ten, ds[i].mssv, ds[i].namsinh, ds[i].gpa);
    }
}

int main() {
    SinhVien sv1 = {"Nguyen Van A", "SV001", 2003, 3.5};
    SinhVien sv2 = {"Tran Thi B", "SV002", 2004, 2.8};
    ds[n++] = sv1;
    ds[n++] = sv2;

    inDanhSach();

    return 0;
}
 
