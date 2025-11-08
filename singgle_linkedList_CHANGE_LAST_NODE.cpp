#include <iostream>
#include<string.h>
using namespace std;

//DEKLARASI SINGLE LINKED LIST
struct Buku{
  string judul_buku, pengarang;
  int kode_buku, tahun_terbit; 
  Buku *next;
};

Buku *Awal, *Akhir, *Penunjuk, *baru, *hps;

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

void add_awal(string JD, string P, int KB, int TT){
  baru = new Buku();
  baru ->kode_buku = KB;
  baru ->judul_buku = JD;
  baru ->pengarang = P;
  baru ->tahun_terbit = TT;
  baru ->next = Awal;
  Awal = baru;
}
//Menambah Akhir / Tail  Singgle Linked List
void add_Akhir(string JD, string P, int KB, int TT){
  baru = new Buku();
  baru ->kode_buku = KB;
  baru ->judul_buku = JD;
  baru ->pengarang = P;
  baru ->tahun_terbit = TT;
  baru ->next = NULL;
  Akhir ->next = baru;
  Akhir = baru;
}


//delete / hapus di awal / head;
void hapus_head(){
hps = Awal;
Awal = Awal ->next;
delete hps;
}


//delete / hapus di akhir / tail
void hapus_tail(){
  hps = Akhir;
  Penunjuk = Awal;
  while(Penunjuk ->next != Akhir){
    Penunjuk = Penunjuk ->next;
  }
  Akhir = Penunjuk;
  Akhir->next = NULL;
  delete hps; 
}

//MENGUBAH NODE AWAL
void ubah_tail(string JD, string P, int KB, int TT ){
  Akhir ->kode_buku = KB;
  Akhir ->judul_buku = JD;
  Akhir ->pengarang = P;
  Akhir ->tahun_terbit = TT;
}

//cetak single linked list
void cetak_Single_Linked_List(){
  Penunjuk = Awal;
  while(Penunjuk != NULL){
    cout << "Kode Buku : " << Penunjuk ->kode_buku << endl;
    cout << "Judul Buku : " << Penunjuk ->judul_buku << endl;
    cout << "Pengarang Buku : " << Penunjuk ->pengarang << endl;
    cout << "Tahun Terbit : " << Penunjuk ->tahun_terbit << endl ;
    cout << endl;
    Penunjuk = Penunjuk ->next; 
  }
}


int main(){
  system("cls");
  single_linked_list("JARINGAN KOMPUTER", "AGUN", 100, 2015);
  cetak_Single_Linked_List();
  cout << "=====DATA AWAL DITAMBAH LAGI DI HEAD ATAU AWAL=======" << endl<<endl;
  add_awal("Aljabar Linear Matrix", "Palaguna", 101, 2018);
  cetak_Single_Linked_List();
  cout << "=====DATA AWAL DITAMBAH LAGI DI TAIL ATAU AKHIR=======" << endl << endl;
  add_Akhir("SATITSTIKA PROBABLILITAS", "GUN", 102, 2015);
  cetak_Single_Linked_List();
  cout << endl << endl;
  cout << "=====DATA AWAL DI UBAH=======" << endl << endl;
  ubah_tail("GRPAH TERAPAN", "GUNNGUNNGUNN", 1022, 2010);
  cetak_Single_Linked_List();



    return 0;
}