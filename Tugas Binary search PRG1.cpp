#include <iostream>
#include <vector>

using namespace std;

int cariBatasKiri(const vector<int>& arr, int target) {
    int kiri = 0;
    int kanan = arr.size() - 1;
    int indeksPertama = -1;

    while (kiri <= kanan) {
        int tengah = kiri + (kanan - kiri) / 2;

        if (arr[tengah] == target) {
            indeksPertama = tengah; 
            kanan = tengah - 1;   
        } else if (arr[tengah] < target) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }
    return indeksPertama;
}

int cariBatasKanan(const vector<int>& arr, int target) {
    int kiri = 0;
    int kanan = arr.size() - 1;
    int indeksTerakhir = -1;

    while (kiri <= kanan) {
        int tengah = kiri + (kanan - kiri) / 2;

        if (arr[tengah] == target) {
            indeksTerakhir = tengah; 
            kiri = tengah + 1;     
        } else if (arr[tengah] < target) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }
    return indeksTerakhir;
}

int hitungJumlahData(const vector<int>& arr, int target) {
    int pertama = cariBatasKiri(arr, target);
    
    if (pertama == -1) {
        return 0;
    }

    int terakhir = cariBatasKanan(arr, target);
    
    return (terakhir - pertama) + 1;
}

int main() {
    vector<int> data = {2, 4, 4, 4, 6, 8, 8, 10, 12, 12, 12, 12, 15};
    int target = 12;

    int jumlah = hitungJumlahData(data, target);

    cout << "Data yang dicari : " << target << endl;
    cout << "Jumlah kemunculan: " << jumlah << " kali" << endl;

    return 0;
}
