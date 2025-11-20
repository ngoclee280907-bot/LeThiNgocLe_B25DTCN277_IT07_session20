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
        {3, "Nguyen Van C", 18, "0901122334"},
        {4, "Nguyen Van D", 19, "0933221100"},
        {5, "Nguyen Van E", 21, "0977334466"}
    };

    int size = 5;

    printf("Them sinh vien moi:\n");

    students[size].id = size + 1;

    printf("Name: ");
    getchar();
    fgets(students[size].name, sizeof(students[size].name), stdin);
    students[size].name[strcspn(students[size].name, "\n")] = 0;

    printf("Age: ");
    scanf("%d", &students[size].age);

    printf("Phone: ");
    scanf("%s", students[size].phoneNumber);

    size++;

    printf("\n===== DANH SACH SINH VIEN =====\n");
    printf("%-5s | %-20s | %-5s | %-12s\n", "ID", "Name", "Age", "Phone");
    printf("-----------------------------------------------\n");

    for (int i = 0; i < size; i++) {
        printf("%-5d | %-20s | %-5d | %-12s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}
