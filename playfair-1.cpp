#include <iostream>
#include <string>
#include <cctype>
using namespace std;

char A[5][5]; // Ma tr?n khóa 5x5

// 1. T?o ma tr?n khóa 5x5 t? khóa K
void taoMaTran(string K) {
    string newK = "";
    for (int i = 0; i < K.size(); i++) {
        char c = toupper(K[i]);
        if (c == 'J') c = 'I';
        if (isalpha(c) && newK.find(c) == string::npos)
            newK += c;
    }

    string alphabet = "ABCDEFGHIKLMNOPQRSTUVWXYZ";
    for (int i = 0; i < alphabet.size(); i++) {
        char c = alphabet[i];
        if (newK.find(c) == string::npos)
            newK += c;
    }

    int index = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            A[i][j] = newK[index++];
        }
    }
}

// 2. T?m v? trí (hàng r, c?t c) c?a k? t? x trong ma tr?n A
void timViTri(char x, int &r, int &c) {
    if (x == 'J') x = 'I';
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (A[i][j] == x) {
                r = i;
                c = j;
                return;
            }
        }
    }
}

// 3. Chu?n hóa b?n r?: vi?t hoa, b? d?u cách, tách c?p (chèn 'X' n?u trùng ho?c l?)
string chuanHoa(string P) {
    string clean = "";
    for (int i = 0; i < P.size(); i++) {
        char c = toupper(P[i]);
        if (isalpha(c)) {
            if (c == 'J') c = 'I';
            clean += c;
        }
    }

    string res = "";
    for (int i = 0; i < clean.size(); i++) {
        res += clean[i];
        if (i + 1 < clean.size()) {
            if (clean[i] == clean[i + 1]) {
                res += 'X'; // Hai k? t? trong c?p gi?ng nhau -> chèn X vào gi?a
            } else {
                res += clean[i + 1];
                i++; // Ð? 1 c?p -> b? qua k? t? ti?p theo
            }
        }
    }

    if (res.size() % 2 != 0) {
        res += 'X'; // Ð? dài l? -> thêm X vào cu?i
    }
    return res;
}

// 4. Hàm M? hóa Playfair
string maHoa(string P) {
    string C = "";
    for (int i = 0; i < P.size(); i += 2) {
        int r1, c1, r2, c2;
        timViTri(P[i], r1, c1);
        timViTri(P[i + 1], r2, c2);

        if (r1 == r2) { // Cùng hàng -> d?ch ph?i 1 c?t
            C += A[r1][(c1 + 1) % 5];
            C += A[r2][(c2 + 1) % 5];
        } else if (c1 == c2) { // Cùng c?t -> d?ch xu?ng 1 hàng
            C += A[(r1 + 1) % 5][c1];
            C += A[(r2 + 1) % 5][c2];
        } else { // Khác hàng, khác c?t -> gi? nguyên hàng, ð?i c?t
            C += A[r1][c2];
            C += A[r2][c1];
        }
    }
    return C;
}

// 5. Hàm Gi?i m? Playfair
string giaiMa(string C) {
    string P = "";
    for (int i = 0; i < C.size(); i += 2) {
        int r1, c1, r2, c2;
        timViTri(C[i], r1, c1);
        timViTri(C[i + 1], r2, c2);

        if (r1 == r2) { // Cùng hàng -> d?ch trái 1 c?t
            P += A[r1][(c1 - 1 + 5) % 5];
            P += A[r2][(c2 - 1 + 5) % 5];
        } else if (c1 == c2) { // Cùng c?t -> d?ch lên 1 hàng
            P += A[(r1 - 1 + 5) % 5][c1];
            P += A[(r2 - 1 + 5) % 5][c2];
        } else { // Khác hàng, khác c?t -> gi? nguyên hàng, ð?i c?t
            P += A[r1][c2];
            P += A[r2][c1];
        }
    }
    return P;
}

int main() {
    string P, K;

    cout << "Nhap thong diep P: ";
    getline(cin, P);
    cout << "Nhap khoa K: ";
    getline(cin, K);

    taoMaTran(K);

    cout << "\nMa tran khoa 5x5:\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    string P_chuan = chuanHoa(P);
    string C = maHoa(P_chuan);
    string P_giaiMa = giaiMa(C);

    cout << "\nBan ro sau chuan hoa: " << P_chuan << endl;
    cout << "Ban ma (Cipher text): " << C << endl;
    cout << "Ban ro sau giai ma:   " << P_giaiMa << endl;

    return 0;
}
