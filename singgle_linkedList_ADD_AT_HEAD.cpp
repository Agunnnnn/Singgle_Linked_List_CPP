#include <iostream>
#include<string.h>
using namespace std;

//DEKLARASI SINGLE LINKED LIST
struct Buku{
  string judul_buku, pengarang;
  int kode_buku, tahun_terbit; 
  Buku *next;
};

Buku *Awal, *Akhir, *Penunjuk, *baru;

//bikin single linked list
void single_linked_list(string JD, string P, int KB, int TT ){
  Awal = new Buku();
  Awal ->kode_buku = KB;
  Awal ->judul_buku = JD;
  Awal ->pengarang = P;
  Awal ->tahun_terbit = TT;
  Awal ->next = NULL;
  Akhir = Awal;
}
//Menambah awal / head  Singgle Linked List
void add_awal(string JD, string P, int KB, int TT){
  baru = new Buku();
  baru ->kode_buku = KB;
  baru ->judul_buku = JD;
  baru ->pengarang = P;
  baru ->tahun_terbit = TT;
  baru ->next = Awal;
  Awal = baru;
}

//cetak single linked list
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
  system("cls");
  single_linked_list("JARINGAN KOMPUTER", "AGUN", 100, 2015);
  cetak_Single_Linked_List();
  cout << "=====DATA AWAL DITAMBAH LAGI =======" << endl;
  add_awal("Aljabar Linear Matrix", "Palaguna", 101, 2018);
  cetak_Single_Linked_List();

    return 0;
}