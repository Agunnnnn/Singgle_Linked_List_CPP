#include <iostream>
#include<string.h>
using namespace std;

//DEKLARASI SINGLE LINKED LIST
struct Buku{
  string judul_buku, pengarang;
  int kode_buku, tahun_terbit; 
  Buku *next;
};

Buku *Awal, *Akhir, *Penunjuk;

void single_linked_list(string JD, string P, int KB, int TT ){
  Awal = new Buku();
  Awal ->kode_buku = KB;
  Awal ->judul_buku = JD;
  Awal ->pengarang = P;
  Awal ->tahun_terbit = TT;
  Awal ->next = NULL;
  Akhir = Awal;
}

void cetak_Single_Linked_List(){
  Penunjuk = Awal;
  while(Penunjuk != NULL){
    cout << "Kode Buku : " << Penunjuk ->kode_buku << endl;
    cout << "Judul Buku : " << Penunjuk ->judul_buku << endl;
    cout << "Pengarang Buku : " << Penunjuk ->pengarang << endl;
    cout << "Tahun Terbit : " << Penunjuk ->tahun_terbit << endl ;

    Penunjuk = Penunjuk ->next; 
  }
}


int main(){
    single_linked_list("MATEMATIKA DISKRIT", "AGUN", 1010, 2018);
    cetak_Single_Linked_List();
    return 0;
}