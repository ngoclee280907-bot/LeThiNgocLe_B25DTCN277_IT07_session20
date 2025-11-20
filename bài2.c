#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phone[12];
};

int main() {
    struct Student sv;

    printf("Nhap ho ten: ");
    fgets(sv.name, sizeof(sv.name), stdin);
    if (sv.name[strlen(sv.name) - 1] == '\n') {
        sv.name[strlen(sv.name) - 1] = '\0';
    }

    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv.phone);

    printf("\n=== Thong tin vua nhap ===\n");
    printf("Ho ten       : %s\n", sv.name);
    printf("Tuoi         : %d\n", sv.age);
    printf("So dien thoai: %s\n", sv.phone);

    return 0;
}
