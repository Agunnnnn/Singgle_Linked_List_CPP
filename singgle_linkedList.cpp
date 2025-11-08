#include <iostream>
#include<string.h>
using namespace std;

//DEKLARASI SINGLE LINKED LIST
struct Buku{
  string judul_buku, pengarang;
  int kode_buku, tahun_terbit; 
  Buku *next;
};


int main(){
    //inisialiasi single linked list
    Buku *Simpul1, *Simpul2, *Simpul3;
    Simpul1 = new Buku();
    Simpul2 = new Buku();
    Simpul3 = new Buku();


    //pengisian Simpul 1;
    Simpul1 ->kode_buku = 111;
    Simpul1 ->judul_buku = "ALJABAR LINEAR MATRIX";
    Simpul1 ->pengarang = "Palaguna";
    Simpul1 ->tahun_terbit = 2018;
    Simpul1 ->next = Simpul2;

    //Pengisisan Simpul 2
    Simpul2 ->kode_buku = 112;
    Simpul2 ->judul_buku = "MATEMATIKA DISKRIT";
    Simpul2 ->pengarang = "AGUN";
    Simpul2 ->tahun_terbit = 2011;
    Simpul2 ->next = Simpul3;

    //Pengisian Simpul 3
    Simpul3 ->kode_buku = 113;
    Simpul3 ->judul_buku = "ALOGRITMA PEMROGRAMAN 2";
    Simpul3 ->pengarang = "GUN";
    Simpul3 ->tahun_terbit = 2019;
    Simpul3 ->next = NULL;


    //PRINT SINGLE LINKED LIST
    Buku *penunjuk;
    penunjuk = Simpul1;
    while(penunjuk != NULL){
      cout << "Kode Buku : " << penunjuk->kode_buku << endl;
      cout << "Judul Buku : " << penunjuk ->judul_buku << endl;
      cout << "Pengarang Buku : " << penunjuk ->pengarang << endl;
      cout << "Tahun Terbit Buku : " << penunjuk ->tahun_terbit << endl;
      cout << "==========================================" << endl;

      penunjuk = penunjuk ->next;   
    }
    return 0;
}