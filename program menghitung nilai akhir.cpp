#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
char nama[30],matkul[30], grade;
int kehadiran, tugas, uts, uas, ntugas, nuts, nuas, NA, nkehadiran;
cout<<endl<<endl;
cout<<"------------------ PROGRAM MENGHITUNG NILAI AKHIR ------------------"<<endl;
cout<<"Nama Mata Kuliah : "; gets (matkul);
cout<<"Masukan Nama Siswa : "; gets(nama);
cout<<"Masukan Nilai Tugas : "; cin>>tugas;
cout<<"Masukan Nilai uts : "; cin>> uts;
cout<<"Masukan Nilai uas : "; cin>>uas;
cout<<"Masukan Kehadiran : "; cin>>kehadiran;
nkehadiran = kehadiran *6.25 *10/100;
ntugas = tugas *20/100;
nuts = uts*30/100;
nuas = uas*40/100;
NA = nkehadiran+ntugas+nuts+nuas;
if(NA>=76)
{grade = 'A'; }
else if (NA>=64)
{grade = 'B'; }
else if (NA>=56)
{grade = 'C';}
else if (NA>=45)
{grade = 'D'; }
else
{grade = 'E'; }
system("cls");
cout<<endl<<endl;
cout<<"------------------ Hasil Nilai Akhir Siswa ------------------"<<endl;
cout<<"Nama Mata Kuliah : "<<matkul<<","<<endl;
cout<<"siswa yang bernama "<<nama<<" dengan nilai persentasi yang dihasilkan"<<endl;
cout<<"Masukan Kehadiran *6,25 * 10% = "<<nkehadiran<<endl;
cout<<"Nilai tugas * 20% = "<<ntugas<<endl;
cout<<"Nilai UTS * 30% = "<<nuts<<endl;
cout<<"Nilai UAS * 40% = "<<nuas<<endl;
cout<<endl<<endl;
cout<<"Jadi siswa yang bernama "<<nama<<" memperoleh nilai sebesar "<<endl;
cout<<"Grade nilai yang didapat adalah "<<grade<<endl;
}
