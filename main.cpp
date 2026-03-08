#include <iostream>
#include <vector>
#include <string>

using namespace std;


namespace RentalApp {

    // Poin 3h: Abstract Class / Interface (Kontrak)
    class IDataService {
    public:
        virtual void simpanKeDatabase() = 0; 
    };

    // Poin 3h: Base Class (Inheritance)
    class Kendaraan {
    public:
        string platNomor;
        string merk;

        // Poin 3h: Polymorphy (Virtual Function)
        virtual void tampilkanInfo() {
            cout << "Kendaraan: " << merk << " [" << platNomor << "]" << endl;
        }
    };

    // Poin 3h: Derived Class (Inheritance & Implementation)
    class Mobil : public Kendaraan, public IDataService {
    public:
        int kapasitas;

        void tampilkanInfo() override {
            cout << "[MOBIL] " << merk << " (" << platNomor << ") - Kapasitas: " << kapasitas << " orang" << endl;
        }

        void simpanKeDatabase() override {
            // Poin 3k: Simulasi koneksi basis data
            cout << ">> Sistem: Data " << platNomor << " berhasil masuk antrean database." << endl;
        }
    };
}

int main() {
    // Poin 3f: Menggunakan Vector (Array Dinamis di C++)
    vector<RentalApp::Mobil> daftarMobil;
    int jumlah;

    cout << "=== SISTEM RENTAL MOBIL C++ ===" << endl;
    cout << "Masukkan jumlah unit: ";
    cin >> jumlah;

    // Poin 3d: Pengulangan (For Loop)
    for (int i = 0; i < jumlah; i++) {
        RentalApp::Mobil m;
        cout << "\nData ke-" << i + 1 << ":" << endl;
        cout << "Merk: "; cin >> m.merk;
        cout << "Plat: "; cin >> m.platNomor;
        cout << "Kapasitas: "; cin >> m.kapasitas;

        daftarMobil.push_back(m);
        m.simpanKeDatabase();
    }

    // Output Akhir
    cout << "\n--- DAFTAR UNIT READY ---" << endl;
    for (auto& unit : daftarMobil) {
        unit.tampilkanInfo();
    }

    return 0;
}