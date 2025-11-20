#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[12];
} Student;

int main() {
    Student students[50] = {
        {1, "Nguyen Van A", 22, "0912345678"},
        {2, "Nguyen Van B", 20, "0987654321"},
        {3, "Nguyen Van C", 18, "0905566778"},
        {4, "Nguyen Van D", 19, "0933445566"},
        {5, "Nguyen Van E", 21, "0977991122"}
    };

    int size = 5;
    int deleteId, pos = -1;

    printf("Nhap ID sinh vien muon xoa: ");
    scanf("%d", &deleteId);

    for (int i = 0; i < size; i++) {
        if (students[i].id == deleteId) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        printf("ID %d khong ton tai\n", deleteId);
    } else {
        for (int j = pos; j < size - 1; j++) {
            students[j] = students[j + 1];
        }
        size--;
        printf("Da xoa sinh vien\n\n");
    }

    printf("===== DANH SACH SINH VIEN =====\n");
    printf("%-5s | %-20s | %-5s | %-12s\n", "ID", "Name", "Age", "Phone");

    for (int i = 0; i < size; i++) {
        printf("%-5d | %-20s | %-5d | %-12s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}
