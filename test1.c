#include<stdio.h>

int main() {
    //Data type: loai du lieu, toi uu bo nho va du lieu
    //phan loai:
        //primitive data - co ban
        //derived data - dan xuat
        //user-defiend data type - nguoi dung dinh nghia
    //1. primitive:
        // int: 2-4 byte, -2 mu 15 den 2 mu 15; -2 mu 31 den 2 mu 31
        // float: 4byte, so thuc do chinh xac 6 chu so
        // double: 8 byte, chinh xac 10 chu so
        // char: 1 byte - 8 bit, luu chu 1 ky tu. trong cap ' '
        // void: 0 byte, k luu tru du lieu. ham bao cho trinh duyet la k tra ve gia tri
        // modifier: bo sung kieu du lieu
            //short: rut ngan kich thuoc, dung cho int
            //long: tang kich thuoc, dung cho int, double
            //signed: luu tru gia tri am va duong, dung cho int, char
            //unsigned: luu tru cac gia tri duong,  dung cho int, char
            //int, float, double, char, void, short (short int), signed int, unsigned int, signed char, unsigned char, signed short int, unsigned short int, long int, unsigned long int, long double

    //2. dervied data
        //array: mang chua cac phan tu co cung kieu  du lieu
        //pointer: con tro toi dia chi bien
        //function: ham thuc hien cac cong viec cu the
        //struct: cau truc, doi tuong

    //3. kieu du lieu nguoi dung dinh nghia
        //typedef: kieu du lieu moi dua tren kieu da co
        //ex: typedef int soNguyen;
        //      soNguyen n = 10;
        //enum: kieu liet ke, liet ke tap gia tri
        //struct: ket hop nhieu kieu du lieu khac nhau thanh 1 kieu duy nhat
        //union: luu tru cac bien chung cung vung nho

    return 0;
}

