#include<stdio.h>

int main() {
    //nhap loeu input
    //fgets(): dung nhap 1 chuoi tu  ban phim,
    char name[30];
    printf("nhap ten: ");
    fgets(name, 30, stdin);

    printf("Ten: %s", name);

    return 0;
}