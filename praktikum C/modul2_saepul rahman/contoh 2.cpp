#include <iostream>
#include <iomanip>

#define PI 314159
#define NAMA_KAMPUS "universitas gajah mada"
#define MAX_SISWA 40

int main () {
	const double GRAVITASI = 9.8;
	constexpr int TAHUN_AJARAN = 2026;
	
	std::cout << "PI 		: " << std::setprecision(5) << PI << '\n';
	std::cout << "nama kampus 		: " << NAMA_KAMPUS << '\n';
	std::cout << "maks siswa 		: " << MAX_SISWA << '\n';
	std::cout << "gravitasi 		: " << std::setprecision (1) << GRAVITASI << "m/s^n";
	std::cout << "tahun ajaran 		: " << TAHUN_AJARAN ,, '\n';
	
	return 0;
	
}
