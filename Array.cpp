#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	int banyakJenis[10], banyakPotong[10];
	char jenis[10];
	int hargaSatuan[10], jumlahHarga[10];
	int totalBayar = 0;
	
	cout << "GEROBAK FRIED CHIKEN\n";
	cout << "--------------------------------\n";
	cout << "Kode Jenis Harga\n";
	cout << "D	Dada	Rp. 2500\n";
	cout << "P	Paha	Rp. 2000\n";
	cout << "S 	Sayap	Rp. 1500\n";
	cout << "--------------------------------\n";
	
	cout << "\nBanyak Jenis : ";
	cin >> banyakJenis[10];
	
	for (int i = 0; i < banyakJenis[10]; i++) {
		cout << "\nJenis Ke - " << i + 1 << endl;
		cout << "Jenis Potong [D/P/S] : ";
		cin >> jenis[i];
		cout << "Banyak Potong : ";
		cin >> banyakPotong[i];
		
		if(jenis[i] == 'D' || jenis[i] == 'd') {
			hargaSatuan[i] = 2500;
		} else if (jenis[i] == 'P' || jenis[i] == 'p') {
			hargaSatuan[i] = 2000;
		} else if (jenis[i] == 'S' || jenis[i] == 's') {
			hargaSatuan[i] = 1500;
		} else {
			cout << "Kode tidak valid!\n";
			hargaSatuan[i] = 0;
		}
		jumlahHarga[i] = hargaSatuan[i] * banyakPotong[i];
		totalBayar += jumlahHarga[i];
		
		cout << "Harga Satuan : Rp " << hargaSatuan[i] << endl;
		cout << "Jumlah Harga : Rp " << jumlahHarga[i] << endl;
	}
	cout << "\n\nGEROBAK FRIED CHIKEN\n";
	cout << "--------------------------------\n";
	cout << "No Jenis Harga Satuan Banyak Beli Jumlah Harga\n";
	cout << "--------------------------------\n";
	
	for(int i = 0; i < banyakJenis[10]; i++) {
		cout << i + 1 << "   " << jenis[i] << "   Rp " << hargaSatuan[i] << "   " << banyakPotong[i] << "   Rp " << jumlahHarga[i] << endl;
	}
		float pajak = totalBayar * 0.1;
		float totalAkhir = totalBayar + pajak;
		
		cout << "\n------------------------------\n";
		cout << "Jumlah Bayar	: Rp " << totalBayar << endl;
		cout << "Pajak 10%	: Rp " << pajak << endl;
		cout << "Total Bayar 	: Rp " << totalAkhir << endl;
		
		return 0;

	
}
