#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
	int id;
	char name[50];
	int age;
	char phoneNumber[15];
} Student;

int main() {
	Student students[50];
	int size = 5;

	for (int index = 0; index < size; index++) {
		students[index].id = index + 1;

		printf("Nhap thong tin sinh vien thu %d\n", index + 1);

		printf("Ten: ");
		fgets(students[index].name, sizeof(students[index].name), stdin);
		students[index].name[strcspn(students[index].name, "\n")] = 0;

		printf("Tuoi: ");
		scanf("%d", &students[index].age);

		printf("So dien thoai: ");
		scanf("%s", students[index].phoneNumber);
		getchar();

		printf("\n");
	}

	printf("\n===== DANH SACH SINH VIEN =====\n");
	for (int index = 0; index < size; index++) {
		printf("ID: %d\n", students[index].id);
		printf("Ten: %s\n", students[index].name);
		printf("Tuoi: %d\n", students[index].age);
		printf("SDT: %s\n\n", students[index].phoneNumber);
	}
	
	return 0;
}
