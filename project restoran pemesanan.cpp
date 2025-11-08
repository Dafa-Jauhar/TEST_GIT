#include <iostream>
using namespace std;


void pemesanan(){

int subtotal = 0;
int total = 0;
string nama_menu;
char menu;
int jumlah, harga;
char confirm;
	do{
	
	//test git ini
    cout << "\n===========================================================\n";
    cout << "                      MENU PEMESANAN                       \n";
    cout << "===========================================================\n\n";
    cout << "________________________________\n";
    cout << "|No|Nama Menu         |Harga   |\n";
    cout << "|__|__________________|________|\n";
    cout << "|1.|Mie Ayam          |10.000  |\n";
    cout << "|2.|Nasi Goreng       |12.000  |\n";
    cout << "|3.|Mie Dok Dok       |15.000  |\n";
    cout << "|__|__________________|________|\n\n";
    
	cout << "Pilih Menu      : "; cin >> menu;
	cout << "\nMasukkan Jumlah : "; cin >> jumlah;
	
	switch (menu){
		case '1': 
			nama_menu = "Mie Ayam";
			harga = 10000;
			break;
		case '2':
			nama_menu = "Nasi Goreng";
			harga = 12000;
			break;
		case '3':
			nama_menu = "Mie Dok Dok";
			harga = 15000;
			break;
	}
	
	subtotal = harga * jumlah;
	total = total + subtotal;
	
	cout << "\n===========================================================\n";
	cout << "                      SUBTOTAL                             \n";
	cout << "===========================================================\n\n";
	cout << "Nama Menu    : " << nama_menu;
	cout << "\nJumlah       : " << jumlah;
	cout << "\nHarga Satuan : " << harga;
	cout << "\nSubtotal     : " << subtotal;
	cout << "\nTotal        : " << total;
	
	cout << "\nTambah Pesanan Lagi? (y/n) : "; cin >> confirm;
	
	if (confirm != 'y' && confirm != 'Y' && confirm != 'n' && confirm != 'N') {
		do {
			cout << "Invalid Input, enter again : "; cin >> confirm;
		} while(confirm != 'y' && confirm != 'Y' && confirm != 'n' && confirm != 'N');
	
	} } while (confirm == 'y' || confirm == 'Y');
	
	cout << "\nTotal Harga Akhir : " << total << endl;
	cout << "Pesanan Disimpan" << endl;
}

int main (){
	
	pemesanan();
	return 0;
	
	
	}
