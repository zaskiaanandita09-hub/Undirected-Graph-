#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

// Struktur data user Facebook
struct User {
    int user_id;
    string name;
    string gender;
    int age;
    string location;
};

// Graph menggunakan Adjacency List
unordered_map<int, User> users;
unordered_map<int, vector<int>> adjList;

// ==========================
// Tambah User
// ==========================
void tambahUser(User u) {
    if (users.count(u.user_id)) {
        cout << "User sudah terdaftar.\n";
        return;
    }
    users[u.user_id] = u;
    cout << "User berhasil ditambahkan.\n";
}

// ==========================
// Tambah Pertemanan
// ==========================
void tambahPertemanan(int id1, int id2) {
    if (!users.count(id1) || !users.count(id2)) {
        cout << "Salah satu user tidak ditemukan.\n";
        return;
    }

    adjList[id1].push_back(id2);
    adjList[id2].push_back(id1);

    cout << "Pertemanan berhasil ditambahkan.\n";
}

// ==========================
// Cari User
// ==========================
void cariUser(int user_id) {
    if (!users.count(user_id)) {
        cout << "User tidak ditemukan.\n";
        return;
    }

    User u = users[user_id];
    cout << "\nData User Facebook:\n";
    cout << "ID       : " << u.user_id << endl;
    cout << "Nama     : " << u.name << endl;
    cout << "Gender   : " << u.gender << endl;
    cout << "Usia     : " << u.age << endl;
    cout << "Lokasi   : " << u.location << endl;
}

// ==========================
// Tampilkan Daftar Teman
// ==========================
void tampilkanDaftarTeman(int user_id) {
    if (!users.count(user_id)) {
        cout << "User tidak ditemukan.\n";
        return;
    }

    cout << "\nDaftar Teman User " << user_id << ":\n";
    for (int friend_id : adjList[user_id]) {
        cout << "- " << users[friend_id].name << endl;
    }
}

// ==========================
// Hitung Jumlah Teman
// ==========================
void hitungJumlahTeman(int user_id) {
    if (!users.count(user_id)) {
        cout << "User tidak ditemukan.\n";
        return;
    }

    cout << "Jumlah teman: " << adjList[user_id].size() << endl;
}

// ==========================
// Program Utama
// ==========================
int main() {
    int pilihan;

    do {
        cout << "\n=== SISTEM FACEBOOK SOCIAL NETWORK ===\n";
        cout << "1. Tambah User\n";
        cout << "2. Tambah Pertemanan\n";
        cout << "3. Cari User\n";
        cout << "4. Tampilkan Daftar Teman\n";
        cout << "5. Hitung Jumlah Teman\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            User u;
            cout << "ID User   : "; cin >> u.user_id;
            cin.ignore();
            cout << "Nama      : "; getline(cin, u.name);
            cout << "Gender    : "; getline(cin, u.gender);
            cout << "Usia      : "; cin >> u.age;
            cin.ignore();
            cout << "Lokasi    : "; getline(cin, u.location);
            tambahUser(u);
        }
        else if (pilihan == 2) {
            int id1, id2;
            cout << "ID User 1 : "; cin >> id1;
            cout << "ID User 2 : "; cin >> id2;
            tambahPertemanan(id1, id2);
        }
        else if (pilihan == 3) {
            int id;
            cout << "Masukkan ID User: ";
            cin >> id;
            cariUser(id);
        }
        else if (pilihan == 4) {
            int id;
            cout << "Masukkan ID User: ";
            cin >> id;
            tampilkanDaftarTeman(id);
        }
        else if (pilihan == 5) {
            int id;
            cout << "Masukkan ID User: ";
            cin >> id;
            hitungJumlahTeman(id);
        }

    } while (pilihan != 0);

    cout << "Program selesai.\n";
    return 0;
}