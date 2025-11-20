#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[12];
};

int main(){
    struct Student sv;

    printf("Nhap ten sinh vien: ");
    fgets(sv.name, sizeof(sv.name), stdin);
    sv.name[strcspn(sv.name, "\n")] = '\0';

    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &sv.age);

    printf("Nhap so dien thoai sinh vien: ");
    scanf("%s", sv.phoneNumber);

    printf("\nThong tin vua nhap:\n");
    printf("Ten sinh vien: %s\n", sv.name);
    printf("Tuoi        : %d\n", sv.age);
    printf("SDT         : %s\n", sv.phoneNumber);

    return 0;
}
