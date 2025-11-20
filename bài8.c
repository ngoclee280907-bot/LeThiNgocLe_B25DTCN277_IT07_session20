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
    int pos;

    printf("Nhap vi tri muon chen (0-%d): ", size);
    scanf("%d", &pos);

    if (pos < 0 || pos > size) {
        printf("Vi tri khong hop le\n");
        return 0;
    }

    for (int i = size; i > pos; i--) {
        students[i] = students[i - 1];
    }

    printf("Nhap sinh vien moi:\n");

    printf("ID: ");
    scanf("%d", &students[pos].id);

    printf("Name: ");
    getchar();
    fgets(students[pos].name, sizeof(students[pos].name), stdin);
    students[pos].name[strcspn(students[pos].name, "\n")] = 0;

    printf("Age: ");
    scanf("%d", &students[pos].age);

    printf("Phone: ");
    scanf("%s", students[pos].phoneNumber);

    size++;

    printf("\n===== DANH SACH SINH VIEN =====\n");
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
