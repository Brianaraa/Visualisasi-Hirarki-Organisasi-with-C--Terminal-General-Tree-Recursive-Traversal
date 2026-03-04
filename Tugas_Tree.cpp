#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Struktur Node untuk merepresentasikan setiap posisi dalam organisasi
struct TreeNode {
    string posisi;
    vector<TreeNode*> anak;

    TreeNode(const string& posisi) : posisi(posisi) {}
};

// Fungsi untuk menambahkan anak ke node tertentu
void tambahAnak(TreeNode* parent, const string& posisiAnak) {
    TreeNode* newNode = new TreeNode(posisiAnak);
    parent->anak.push_back(newNode);
}

// Fungsi untuk melakukan pre-order traversal dan menampilkan struktur organisasi
void preOrderTraversal(TreeNode* root, int depth = 0) {
    if (root == nullptr) return;

    // Menampilkan posisi dengan indentasi sesuai depth
    for (int i = 0; i < depth; ++i) cout << "  ";
    cout << "- " << root->posisi << endl;

    // Rekursi untuk setiap anak
    for (TreeNode* child : root->anak) {
        preOrderTraversal(child, depth + 1);
    }
}

int main() {
    // Membuat root tree (CEO)
    TreeNode* CEO = new TreeNode("CEO");

    // Menambahkan Vice President
    tambahAnak(CEO, "VP Marketing");
    tambahAnak(CEO, "VP Operations");

    // Mendapatkan pointer ke VP Marketing dan VP Operations
    TreeNode* VP_Marketing = CEO->anak[0];
    TreeNode* VP_Operations = CEO->anak[1];

    // Menambahkan Manager di bawah VP Marketing
    tambahAnak(VP_Marketing, "Manager Sales");
    tambahAnak(VP_Marketing, "Manager Advertising");

    // Menambahkan Manager di bawah VP Operations
    tambahAnak(VP_Operations, "Manager Production");
    tambahAnak(VP_Operations, "Manager Quality");
    tambahAnak(VP_Operations, "Manager Logistics");

    // Menampilkan struktur organisasi menggunakan pre-order traversal
    cout << "Struktur Organisasi Perusahaan:\n";
    preOrderTraversal(CEO);

    // Membersihkan memori
    delete CEO; // Untuk latihan, memori anak tidak dibebaskan eksplisit karena bukan fokus latihan ini.

    return 0;
}
