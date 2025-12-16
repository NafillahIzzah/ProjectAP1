#include <iostream>
using namespace std;

int main (){
	const int MAX = 100;
	int jenis[MAX];
	int jumlah[MAX];
	int totalTransaksi = 0;
	int maxPengeluaran = 0;
	int pengeluaran = 0;
	int tabungan = 0;
	int pemasukkan = 0;
	
	int nominal;
	int pilihan;
	int saldo = 0;
	
	while (true){
		cout << "\n=== Program Manajemen Keuangan Harian ===\n";
        cout << "1. Tambah Pemasukan\n";
        cout << "2. Atur Maksimal Pengeluaran\n";
        cout << "3. Tambah Pengeluaran\n";
        cout << "4. Menabung\n";
        cout << "5. Lihat Laporan Harian\n";
        cout << "6. Keluar\n";
        cout << "Pilih menu (1-5): ";
        cin >> pilihan;
        
        switch (pilihan){
        	case 1:
        		cout << "Masukkan nominal pemasukan: ";
        		cin >> nominal;
        		
        		if (nominal > 0){
				jenis[totalTransaksi] = 1;
				jumlah[totalTransaksi] = nominal;
				saldo += nominal;
				pemasukkan += nominal;
				totalTransaksi++;
				} else {
					cout << "Nominal tidak valid!\n";
					break;
				}
								
				cout << "Pemasukan berhasil dicatat!\n";
				break;
				
			case 2:
			cout << "\n=== Atur maksimal pengeluaran ===\n";
			cout << "Masukkan nominal pengeluaran maksimal dalam sehari: ";
			cin >> maxPengeluaran;
			cout << "Pengaturan maksimal pengeluaran berhasil dicatat!\n\n";
			break;
			
			case 3:
				cout << "Masukkan nominal pengeluaran: ";
        		cin >> nominal;
        		
        		if (saldo == 0 || saldo < nominal){
        			cout << "Saldo tidak cukup! Tambah pemasukkan terlebih dahulu!\n\n";
        			break;}
				
        		if (nominal < 0){
				cout << "Nominal tidak valid!\n";
        		break;
				}else if (pengeluaran + nominal > maxPengeluaran){
				cout <<"Pengeluaran sudah mencapai nominal maksimal! Simpan uang mu!\n\n";
				break;
				}        		
				jenis[totalTransaksi] = 2;
				jumlah[totalTransaksi] = nominal;
				saldo -= nominal;
				pengeluaran += nominal;
				totalTransaksi++;		
												
				cout << "Pengeluaran berhasil dicatat!\n\n";
				break;
				
				
			case 4:
				cout << "\n=== Mari Menabung ===\n";
				cout << "Masukkan nominal menabung: ";
				cin >> tabungan;
				
				if (saldo == 0 || saldo < nominal){
        			cout << "Tambah pemasukkan terlebih dahulu!\n\n";
        			break;
				}
        		
        		if (nominal < 0){
				cout << "Nominal tidak valid!\n";
        		break;
				}
				
				jenis[totalTransaksi] = 3;
				jumlah[totalTransaksi] = tabungan;
				saldo -= tabungan;
				totalTransaksi++;	
				
				cout << "Tabungan berhasil dicatat!\n\n";
				break;
				
			case 5:
				cout << "\n=== Laporan Keuangan Harian ===\n";
				cout << "Anda mengatur maksimal pengeluaran sebanyak Rp " << maxPengeluaran <<"."<< endl;
				
				if (totalTransaksi == 0){
					cout << "Belum ada transaksi hari ini!\n\n";
				} else {
					for (int i = 0; i < totalTransaksi; i++){
						if (jenis[i] == 1){
							cout << i + 1 << ". Pemasukkan: +Rp " << jumlah[i] << endl;	
						}if (jenis[i] == 2) {
							cout << i + 1 << ". Pengeluaran: -Rp " << jumlah[i] << endl;
						}if (jenis[i] == 3) {
							cout << i + 1 << ". Tabungan: +Rp " << jumlah[i] << endl;
						}
					}
				}
				cout << "\n total pemasukkan: Rp " << pemasukkan;
				cout << "\n total pengeluaran: Rp " << pengeluaran;
				cout << "\n saldo tabungan: Rp " << tabungan;
				cout << "\n Saldo akhir: Rp " << saldo << endl;
				break;
				
			case 6:
				cout << "Program Selesai. \n\n";
				return 0;
			
			default:
				cout << "Pilihan tidak valid!\n\n";
				break;
		}
}
}

