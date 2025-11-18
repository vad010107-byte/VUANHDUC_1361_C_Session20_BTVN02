#include <stdio.h>
#include <string.h>

#define NAME_MAX_LEN 100
#define PHONE_MAX_LEN 20

// Cấu trúc sinh viên
struct Student {
    char name[NAME_MAX_LEN];
    int age;
    char phoneNumber[PHONE_MAX_LEN];
};

// Hàm tiện ích loại bỏ ký tự newline ở cuối chuỗi nếu có
void chomp(char *s) {
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }
}

int main(void) {
    struct Student sv;

    // Nhập tên
    printf("Nhap ten: ");
    if (fgets(sv.name, sizeof(sv.name), stdin) == NULL) {
        fprintf(stderr, "Loi khi nhap ten.\n");
        return 1;
    }
    chomp(sv.name);

    // Nhap tuoi
    printf("Nhap tuoi: ");
    if (scanf("%d", &sv.age) != 1) {
        fprintf(stderr, "Loi khi nhap tuoi.\n");
        return 1;
    }

    // Xoa ky tu newline con lai trong buffer sau scanf
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}

    // Nhap so dien thoai
    printf("Nhap so dien thoai: ");
    if (fgets(sv.phoneNumber, sizeof(sv.phoneNumber), stdin) == NULL) {
        fprintf(stderr, "Loi khi nhap so dien thoai.\n");
        return 1;
    }
    chomp(sv.phoneNumber);

    // In thong tin sinh vien
    printf("\nThong tin sinh vien:\n");
    printf("Ten: %s\n", sv.name);
    printf("Tuoi: %d\n", sv.age);
    printf("So dien thoai: %s\n", sv.phoneNumber);

    return 0;
}
