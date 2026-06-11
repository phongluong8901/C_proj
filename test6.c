#include<stdio.h>

int main() {
    // nhap lieu (input)
    // getchar(): nhap 1 ky tu tu ban phim
    // getch va getche(): thu vien conio.h
        //getch(): nhap 1 ky tu tu ban phim, k hien thi ki tu ra ngoai
        //getche(): nhap 1 ky tu tu ban phim, nhung nhap xon gket thuc luon

        char c;
        printf("nhap 1 ky tu: ");
        c = getch();
        printf("c = %c", c);

    return 0;
}