#include <iostream>
#include <string>
using namespace std;

int KT_S(char s) { return s - 'A'; }
char S_KT(int n) { return n + 'A'; }

// T?m ngh?ch ð?o nhân trong Z_26 (y h?t bài Affine)
int Dao(int n) {
    n = (n % 26 + 26) % 26;
    for (int i = 1; i < 26; i++) {
        if ((i * n) % 26 == 1) return i;
    }
    return -1;
}

int main() {
    string P;
    int a, b, c, d;

    cout << "Nhap chuoi P (chu in hoa, viet lien): ";
    cin >> P;

    cout << "Nhap 4 so cua ma tran khoa K (a b c d): ";
    cin >> a >> b >> c >> d;

    // N?u chu?i l? k? t? th? thêm 'X' vào cu?i ð? chia ð? c?p
    if (P.size() % 2 != 0) P += 'X';

    // --- BÝ?C 1: M? HÓA ---
    string C = "";
    for (int i = 0; i < P.size(); i += 2) {
        int x1 = KT_S(P[i]);
        int x2 = KT_S(P[i + 1]);

        int y1 = (a * x1 + b * x2) % 26;
        int y2 = (c * x1 + d * x2) % 26;

        C += S_KT(y1);
        C += S_KT(y2);
    }
    cout << "Chuoi sau khi ma hoa: " << C << endl;

    // --- BÝ?C 2: T?M MA TR?N NGH?CH Ð?O Ð? GI?I M? ---
    int det = ((a * d - b * c) % 26 + 26) % 26;
    int det_dao = Dao(det);

    if (det_dao == -1) {
        cout << "Ma tran K khong co nghich dao, khong the giai ma!" << endl;
        return 0;
    }

    // 4 ph?n t? c?a ma tr?n ngh?ch ð?o K^-1
    int a1 = (det_dao * d % 26 + 26) % 26;
    int b1 = (det_dao * (-b) % 26 + 26) % 26;
    int c1 = (det_dao * (-c) % 26 + 26) % 26;
    int d1 = (det_dao * a % 26 + 26) % 26;

    // --- BÝ?C 3: GI?I M? ---
    string GiaiMa = "";
    for (int i = 0; i < C.size(); i += 2) {
        int y1 = KT_S(C[i]);
        int y2 = KT_S(C[i + 1]);

        int x1 = (a1 * y1 + b1 * y2) % 26;
        int x2 = (c1 * y1 + d1 * y2) % 26;

        GiaiMa += S_KT(x1);
        GiaiMa += S_KT(x2);
    }
    cout << "Chuoi sau khi giai ma: " << GiaiMa << endl;

    return 0;
}
