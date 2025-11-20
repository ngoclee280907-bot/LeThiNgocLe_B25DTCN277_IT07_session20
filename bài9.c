#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct Dish {
    int id;
    char name[100];
    float price;
};
typedef struct Dish Dish;

Dish menu[100] = {
    {1, "Com Ga", 30},
    {2, "Pho Bo", 35},
    {3, "Bun Cha", 20},
    {4, "Com Rang", 35},
    {5, "Banh Mi", 20}
};

int n = 5;
int choose;

void showMenu() {
    printf("\n--------------- MENU ----------------");
    printf("\n1. In menu");
    printf("\n2. Them mon");
    printf("\n3. Sua mon");
    printf("\n4. Xoa mon");
    printf("\n5. Sap xep theo gia");
    printf("\n6. Tim kiem theo ten");
    printf("\n7. Thoat");
    printf("\nChon: ");
    scanf("%d", &choose);
}

void printMenu() {
    printf("\n-------------- DANH SACH ---------------\n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s - %.1f\n", menu[i].id, menu[i].name, menu[i].price);
    }
}

void addDish() {
    int pos;
    printf("\nNhap vi tri chen (0-%d): ", n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > n) {
        printf("Vi tri khong hop le\n");
        return;
    }

    for (int i = n; i > pos; i--) {
        menu[i] = menu[i - 1];
    }

    printf("Ten mon: ");
    fgets(menu[pos].name, 100, stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;

    printf("Gia: ");
    scanf("%f", &menu[pos].price);

    for (int i = 0; i <= n; i++) {
        menu[i].id = i + 1;
    }

    n++;
    printf("Them thanh cong\n");
}

void editDish() {
    int pos;
    printf("\nNhap vi tri sua (0-%d): ", n - 1);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le\n");
        return;
    }

    printf("Ten moi: ");
    fgets(menu[pos].name, 100, stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;

    printf("Gia moi: ");
    scanf("%f", &menu[pos].price);

    printf("Sua thanh cong\n");
}

void deleteDish() {
    int pos;
    printf("\nNhap vi tri xoa (0-%d): ", n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le\n");
        return;
    }

    for (int i = pos; i < n - 1; i++) {
        menu[i] = menu[i + 1];
    }

    n--;

    for (int i = 0; i < n; i++) {
        menu[i].id = i + 1;
    }

    printf("Xoa thanh cong\n");
}

void sortAsc() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (menu[j].price > menu[j + 1].price) {
                Dish tmp = menu[j];
                menu[j] = menu[j + 1];
                menu[j + 1] = tmp;
            }
        }
    }
}

void sortDesc() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (menu[j].price < menu[j + 1].price) {
                Dish tmp = menu[j];
                menu[j] = menu[j + 1];
                menu[j + 1] = tmp;
            }
        }
    }
}

void sortMenu() {
    char c;
    getchar();

    printf("\na. Giam dan");
    printf("\nb. Tang dan");
    printf("\nChon: ");
    scanf("%c", &c);

    if (c == 'a') {
        sortDesc();
        printf("Da sap xep giam dan\n");
    } else if (c == 'b') {
        sortAsc();
        printf("Da sap xep tang dan\n");
    } else {
        printf("Khong hop le\n");
    }
}

int findLinear(char key[]) {
    for (int i = 0; i < n; i++) {
        if (strcasecmp(menu[i].name, key) == 0)
            return i;
    }
    return -1;
}

int findBinary(char key[]) {
    int l = 0, r = n - 1;

    while (l <= r) {
        int mid = (l + r) / 2;
        int check = strcasecmp(menu[mid].name, key);

        if (check == 0) return mid;
        if (check > 0) r = mid - 1;
        else l = mid + 1;
    }
    return -1;
}

void searchDish() {
    char key[100], c;
    getchar();

    printf("\nNhap ten mon: ");
    fgets(key, 100, stdin);
    key[strcspn(key, "\n")] = 0;

    printf("\na. Tuyen tinh");
    printf("\nb. Nhi phan");
    printf("\nChon: ");
    scanf("%c", &c);

    int pos;

    if (c == 'a') {
        pos = findLinear(key);
    } else if (c == 'b') {
        sortAsc();
        pos = findBinary(key);
    } else {
        printf("Khong hop le\n");
        return;
    }

    if (pos == -1) {
        printf("Khong thay mon an\n");
    } else {
        printf("\nTim thay tai %d: %s - %.1f\n", pos, menu[pos].name, menu[pos].price);
    }
}

int main() {
    do {
        showMenu();
        switch (choose) {
            case 1: printMenu(); break;
            case 2: addDish(); break;
            case 3: editDish(); break;
            case 4: deleteDish(); break;
            case 5: sortMenu(); break;
            case 6: searchDish(); break;
            case 7: printf("Thoat\n"); return 0;
            default: printf("Lua chon sai\n");
        }
    } while (choose != 7);

    return 0;
}
