#include<stdio.h>

int main() {
    //Dinh dang format cho cac kieu du lieu: dam  bao du lieu dc nhap va hien thi dung
    // cac dinh dang co ban: 
        //int: %d hoac %i; %i cho phep nhap lieu, hien thi du lieu theo dang he 16 (0x hoac 0X), mac dinh la he 10
        //unsigned int: %u
        //float: %f hoac %g; %g dc dung cho phan hien thi(hien thi rut gon)
        //double: %lf hoac %g; %g dung cho hien thi
        //char: %c
        //char[]: %s (chuoi)
        //long int: %ld
        //unsigned long: %lu
        //long double: %Lf
        //pointer: %p
        //Cac dinh dang dac biet:
            //%.nf: hien thi du lieu do chinh xac n. 1.234 -> %.2f -> 1.23
            //%e hoac %E: HIen thi so dang khoa hoc (dang mu). 123.456 -> %e -> 1.23456e+02 -> %E -> 1.23456E+02
            // hien thi so voi do rong truong:
            //int: %5d
            //float: %5.2f. Vidu 1.2 =>%5.2f -> 1.2

            int i = 100;
            unsigned int ui = 200;
            float f =3.14;
            double d = 3.141595;
            char c = '$';
            char str[] = "Hello C";

            printf("%d\n", i);
            printf("%u\n", ui);
            printf("%f\n", f);
            printf("%lf\n", d);
            printf("%c\n", c);
            printf("%s\n", str);


    return 0;
}