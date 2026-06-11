#include<stdio.h>

int main() {
    //hien thi (output): duwoc thuc hien de
    //1. thon gbao thong tin cho nguoi dung
    //2. hien thi ket qua tu cac phep tinh
    //3. hien thi thong tin cho muc dich kiem tra va go loi
    //ham printf(): ham thong dung
    //
    printf("Xin chao cac  ban");
    int age = 18;
    float height = 1.73;
    char gender = 'M';
    char name[] = "Alex";
    printf("");

    // Putchar() va puts():
        //putchar(): hien thi 1 ky tu ra man hinh
        //ham puts(): hien thi 1 chuoi + ky tu xuong don ra man hinh

        char c = '$';
        putchar(c);
        char s[] = "C programing";
        puts(s);

    //fprintf(): ghi du lieu ra file hoac thiet bi xuat cu the, khi du du ng voi stdout
    //stdout -> tuong duong printf()
    char name[] = "alx"; 
    fprintf(stdout, "%s", name);

    return 0;
}