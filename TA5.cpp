#include <iostream>
using namespace std;

struct Barang {
    int harga;
    Barang *left, *right;
    Barang(int h) : harga(h), left(nullptr), right(nullptr) {}
};

Barang *insert(Barang *root, int h) {
    if (!root) return new Barang(h);
    if (h < root->harga) root->left = insert(root->left, h);
    else if (h > root->harga) root->right = insert(root->right, h);
    return root;
}

bool cari(Barang *root, int h) {
    if (!root) return false;
    if (root->harga == h) return true;
    return (h < root->harga) ? cari(root->left, h) : cari(root->right, h);
}

void tampil(Barang *root) {
    if (!root) return;
    tampil(root->left);
    cout << root->harga << " ";
    tampil(root->right);
}

int cariMin(Barang *root) {
    if (!root) return -1; 
    while (root->left)    
        root = root->left;
    return root->harga;
}

int cariMax(Barang *root) {
    if (!root) return -1; 
    while (root->right)   
        root = root->right;
    return root->harga;
}

int main() {
    Barang *root = nullptr;
    int pilih, harga;

    do {
        cout << "\n=== Data Harga Barang ===\n"
             << "1. Tambah Harga\n2. Cari Harga\n3. Tampilkan Semua\n4. Cari Harga Terbesar\n5. Cari Harga Terkecil\n6. Keluar\n"
             << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Masukkan harga barang: ";
            cin >> harga;
            root = insert(root, harga);
        } 
        else if (pilih == 2) {
            cout << "Masukkan harga yang dicari: ";
            cin >> harga;
            cout << (cari(root, harga) ? "Ditemukan!\n" : "Tidak ditemukan!\n");
        } 
        else if (pilih == 3) {
            cout << "Harga barang (urut): ";
            tampil(root);
            cout << endl;
        } 
        else if (pilih == 4) {
            if (root)
                cout << "Harga terbesar: " << cariMax(root) << endl;
            else
                cout << "Data masih kosong.\n";
        } 
        else if (pilih == 5) {
            if (root)
                cout << "Harga terkecil: " << cariMin(root) << endl;
            else
                cout << "Data masih kosong.\n";
        }
    } while (pilih != 6);

    return 0;
}
