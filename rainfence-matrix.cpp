#include <iostream>
#include <string>
using namespace std;

int main() {
    string P;
    do {
        cout << "Nhap chuoi plaintext (khong qua 25 ki tu): ";
        getline(cin, P);
    } while (P.size() > 25);

    int n = P.size();
    char A[5][5];

    // 1. S?p x?p các kí t? c?a P vào ma tr?n 5x5 theo t?ng hàng
    int idx = 0;
    cout << "\nMa tran 5x5:\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (idx < n) {
                A[i][j] = P[idx++];
                cout << A[i][j] << " ";
            } else {
                A[i][j] = ' '; // Ô tr?ng ch? ð? in ma tr?n cho ð?p
                cout << ". ";
            }
        }
        cout << endl;
    }

    // 2. M? hóa: Ð?c ma tr?n theo t?ng c?t ð? t?o ciphertext
    string C = "";
    for (int j = 0; j < 5; j++) {
        for (int i = 0; i < 5; i++) {
            if (i * 5 + j < n) { // Ch? ð?c các ô có ch?a kí t? c?a chu?i
                C += A[i][j];
            }
        }
    }
    cout << "\nCiphertext: " << C << endl;

    // 3. Gi?i m?: Ði?n ciphertext vào ma tr?n B theo t?ng c?t
    char B[5][5];
    idx = 0;
    for (int j = 0; j < 5; j++) {
        for (int i = 0; i < 5; i++) {
            if (i * 5 + j < C.size()) {
                B[i][j] = C[idx++];
            }
        }
    }

    // Ð?c l?i ma tr?n B theo t?ng hàng ð? khôi ph?c b?n r?
    string P_giaiMa = "";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (i * 5 + j < C.size()) {
                P_giaiMa += B[i][j];
            }
        }
    }
    cout << "Chuoi sau giai ma: " << P_giaiMa << endl;

    // 4. So sánh k?t qu? v?i chu?i ban ð?u
    if (P_giaiMa == P) {
        cout << "Ket qua: Giong het chuoi ban dau!" << endl;
    } else {
        cout << "Ket qua: Khac chuoi ban dau!" << endl;
    }

    return 0;
}
