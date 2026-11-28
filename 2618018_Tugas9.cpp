#include <iostream>
using namespace std;

int main() {
	int jumlahkamar;
	string datakamar[100][2];
	int hargakamar[100][1];
	int terisi = 0, kosong = 0, pendapatan = 0;
	
	cout << "=== PROGRAM MANAJEMEN KAMAR HOTEL ===" << endl;
	cout << "Masukkan Jumlah kamar: "; cin >> jumlahkamar;
	cout << "\n--- INPUT DATA KAMAR HOTEL ---" << endl;
	for (int i = 0; i < jumlahkamar; i++) {
		cout << "\nKamar ke-" << i + 1 << endl;
		cout << "Nomor kamar: ";
		cin >> datakamar[i][0];
		cout << "Status (Terisi/Kosong): ";
		cin >> datakamar[i][1];
		cout << "Harga per malam (angka): ";
		cin >> hargakamar[i][0];
	}
	cout << "\n--- DATA KAMAR HOTEL ---" << endl;
	cout << "===============================================" << endl;
	cout << "No | Nomor Kamar | Status | Harga per Malam" << endl;
	for (int i = 0; i < jumlahkamar; i++) {
		cout << "===============================================" << endl;
		cout << i + 1 << "  | " << datakamar[i][0] << "           | " 
			 << datakamar[i][1] << " | " << hargakamar[i][0] << endl;
		if (datakamar[i][1] == "terisi") {
		terisi ++;
		pendapatan += hargakamar[i][0];
		}
		else {
			kosong ++;
		}
	}
	cout << "===============================================" << endl;
	cout << "\nTotal kamar terisi: " << terisi << endl;
	cout << "Total kamar kosong: " << kosong << endl;
	cout << "Total pendapatan  : " << pendapatan << endl;
	return 0;
}

