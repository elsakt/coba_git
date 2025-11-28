#include <iostream>
#include <string>
using namespace std;

const int max_players = 20; //membatasi jumlah player

struct Player{
	string nama;
	string posisi;
	float poin;
	float assist;
	float rebound;
	};
struct Tim{
	Player pemain[max_players];
	int jmlData; 
	};
struct Statistik{
	float avgPoin;
	float avgAssist;
	float avgRebound;
	};
	
void tambahPemain(Tim &tim){
	if(tim.jmlData >= max_players){
		cout << "Sudah mencapai jumlah maksimum pemain!";
		return;
		}
		
	cout << "Menambahkan data pemain" << endl;
	cin.ignore();
	
	cout << "Nama Player : "; getline(cin, tim.pemain[tim.jmlData].nama);
	cout << "Posisi      : "; getline(cin, tim.pemain[tim.jmlData].posisi);
	cout << "Points      : "; cin >> tim.pemain[tim.jmlData].poin;
	cout << "Assist      : "; cin >> tim.pemain[tim.jmlData].assist;
	cout << "Rebound     : "; cin >> tim.pemain[tim.jmlData].rebound;
	
	tim.jmlData++;
    cout << "Berhasil menambahkan pemain!" << endl;
    cout << "------------------------" << endl;
}

void lihatDataPemain(const Tim &tim){ // const untuk menampilkan data dari pemain yang sudah diinput sebelumnya
	if(tim.jmlData == 0){
	cout << "Belum Ada Data!" << endl;
	cout << "------------------------" << endl;
		}
	
	else{
		
		cout << "Daftar Pemain : " << endl;
		
		for(int i = 0; i < tim.jmlData; i++){
		cout << "Nama     : " << tim.pemain[i].nama << endl;
		cout << "Posisi   : " << tim.pemain[i].posisi << endl;
		cout << "Points   : " << tim.pemain[i].poin << endl;
		cout << "Assists  : " << tim.pemain[i].assist << endl;
		cout << "Rebounds : " << tim.pemain[i].rebound << endl;
		cout << "-------------------------" << endl;
		}
	
}
}

	
Statistik hitungStatistik(const Tim &tim){
	Statistik stat = {0};
	for(int i = 0; i < tim.jmlData; i++){
		stat.avgPoin += tim.pemain[i].poin;
		stat.avgAssist += tim.pemain[i].assist;
		stat.avgRebound += tim.pemain[i].rebound;
		}
	stat.avgPoin /= tim.jmlData;
    stat.avgAssist /= tim.jmlData;
    stat.avgRebound /= tim.jmlData;
    return stat;

	}

void statistikPlayer(Tim &tim){
	if (tim.jmlData == 0) {
                    cout << "Belum Ada Data!" << endl;
                } else {
                    Statistik stat = hitungStatistik(tim);
                    cout << "== Statistik Tim ==\n";
                    cout << "Rata-rata Point   : " << stat.avgPoin << endl;
                    cout << "Rata-rata Assist  : " << stat.avgAssist << endl;
                    cout << "Rata-rata Rebound : " << stat.avgRebound << endl;
                    cout << "-------------------------" << endl;
                }
	}
int getBestPlayer(const Tim &tim, int total, int topTotal){
	if(total >= tim.jmlData) return topTotal;
	float totalSekarang = tim.pemain[total].poin + tim.pemain[total].assist + tim.pemain[total].rebound;
	float totalAkhir = tim.pemain[topTotal].poin + tim.pemain[topTotal].assist + tim.pemain[topTotal].rebound;
    if(totalSekarang > totalAkhir) topTotal = total;
    return getBestPlayer(tim, total + 1, topTotal);

	}

void tampilkanBestPlayer(const Tim &tim){
	if(tim.jmlData == 0){
		cout << "Belum ada data!" << endl;
		return;
		}
		int best = getBestPlayer(tim, 1, 0);
		Player p = tim.pemain[best];
		cout << "Best Player: " << endl;
        cout << "Nama     : " << p.nama << endl;
        cout << "Posisi   : " << p.posisi << endl;
        cout << "Points   : " << p.poin << endl;
        cout << "Assists  : " << p.assist << endl;
        cout << "Rebounds : " << p.rebound << endl;
        cout << "-------------------------" << endl;
	}	
	
	int main (){
		Tim tim;
		tim.jmlData = 0;
		int pilihan; 
		string menu[5] = {"Tambah Pemain", "Lihat Data Pemain", "Hitung Statistik Rata-Rata Tim", "Best Player", "Keluar"};
		
		cout << "------------------------" << endl;
		do{
		cout << "Statistik Tim Basket UPN" << endl;
		
		for(int i = 0; i < 5; i++){
		cout << i + 1 << ". " << menu[i] << endl;
	}
	
	cout << "Pilih : "; cin >> pilihan;
	cout << "-------------------------" << endl;
	
	switch (pilihan){
		case 1:
		tambahPemain(tim);
		break;
		
		case 2:
		lihatDataPemain(tim);
		break;
		
		case 3:
		statistikPlayer(tim);
        break;
        
        case 4:
        tampilkanBestPlayer(tim);
		break;
		
		default:
		cout << "Menu Tidak Tersedia" << endl;
		
		}
	}
		
		while(pilihan != 5);
		
		return 0;
cout 
}
