#include<stdio.h>

int main() {
    //nhap lieu - input: thuong thong qua ban phim, thu vien stdio.h
    //scanf, gets, fgets(), getchar(), getch(), getche(), fscanf(), fgetc()
    //scanf: nhpa lieu co dinhdang
    int a;
    float b;
    printf("nhap a, b: ");
    scanf("%d%f", &a, &b);
    printf("sau khi nhap: a= %d va b= %g", a, b);

    fflush(stdin);

    char c;
    printf("nhap 1 ky tu: ");
    scanf("%d", &c);
    printf("\nc = %c", c);

    return 0;
}