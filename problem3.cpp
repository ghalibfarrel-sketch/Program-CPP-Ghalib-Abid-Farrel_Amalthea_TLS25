#include <iostream>
using namespace std;

string warnaLampu(long long t) {
    long long delta = t - 45;          // hitung selisih dari awal kuning
    long long pos = ((delta % 103) + 103) % 103; // aman untuk nilai kecil

    if (pos < 3) return "Kuning";
    else if (pos < 3 + 80) return "Merah";
    else return "Hijau";
}

int main(){
        long long times[] = {80,135,150,212};
        for (long long t : times) {
        cout << t << " detik -> " << warnaLampu(t) << "\n";
    }
    return 0;
}