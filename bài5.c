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
    int find, choice;
    Student students[50] = {
        {1, "Nguyen Van A", 22, "0912345678"},
        {2, "Nguyen Van B", 20, "0987654321"},
        {3, "Nguyen Van C", 18, "0901122334"},
        {4, "Nguyen Van D", 19, "0933445566"},
        {5, "Nguyen Van E", 21, "0977889900"}
    };

    while (1) {
        printf("Muon sua thong tin sinh vien khong? (1: co, 2: khong): ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Nhap id sinh vien muon sua: ");
            scanf("%d", &find);

            if (find < 1 || find > 5) {
                printf("Id khong ton tai\n");
            } else {
                printf("Ten moi: ");
                scanf(" %[^\n]", students[find - 1].name);

                printf("Tuoi moi: ");
                scanf("%d", &students[find - 1].age);

                printf("Cap nhat thanh cong\n");
            }
        } 
        else if (choice == 2) {
            printf("Danh sach sinh vien");
            break;
        } 
        else {
            printf("Nhap lai\n");
        }
    }

    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien %d", i + 1);
        printf("\nId: %d", students[i].id);
        printf("\nTen: %s", students[i].name);
        printf("\nTuoi: %d", students[i].age);
        printf("\nSo dien thoai: %s", students[i].phoneNumber);
    }

    return 0;
}
