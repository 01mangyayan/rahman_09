#include <iostream>

int main() {
	// 1) deklarasi tanpa nilai awal, lalu diisi
	int umur;
	umur = 20;
	
	// 2) deklarasi sekaligus inisialisasi (brece-init
	int tahun{2026}
	
	// 3) deklarasi beberapa variabel sekaligus
	int a = 5, b = 10, hasil;
	hasil = a + b;
	
		
	std::cout << "umur 	 : " << umur << " tahun\n";
	std::cout << "tahun  : " << tahun << '\n';
	std::cout << "NILAI a 	 : " << a << '\n';
	std::cout << "NILAI b 	 : " << b << '\n';
	std::cout << "a + b 	 : " << hasil << '\n';
	
	return 0;
}
