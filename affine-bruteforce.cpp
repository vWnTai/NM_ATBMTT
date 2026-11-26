#include <iostream>
#include <string>
using namespace std;

int KT_S(char s) {
    return s - 'A';
}

char S_KT(int n) {
    return n + 'A';
}

// Tìm ngh?ch d?o nhân a^-1 trong Z_26 (tr? v? -1 n?u không t?n t?i)
int Dao(int a) {
    for (int d = 1; d < 26; d++) {
        if ((d * a) % 26 == 1) {
            return d;
        }
    }
    return -1;
}

int main() {
    string s;
    cout << "Nhap chuoi cipher text: ";
    getline(cin, s);

    // Duy?t t?t c? các giá tr? a t? 1 d?n 25
    for (int a = 1; a < 26; a += 2) {
        int a_inv = Dao(a);
        if (a_inv == -1) continue; // B? qua a = 13 vì không có ngh?ch d?o

        // Duy?t t?t c? các giá tr? b t? 0 d?n 25
        for (int b = 0; b < 26; b++) {
            string temp = s; // T?o b?n sao chu?i g?c cho m?i c?p khóa {a, b}

            for (int i = 0; i < temp.size(); i++) {
                if (temp[i] >= 'A' && temp[i] <= 'Z') {
                    int y = KT_S(temp[i]);
                    int x = ((a_inv * (y - b)) % 26 + 26) % 26;
                    temp[i] = S_KT(x);
                }
            }

            cout << "a = " << a << ", b = " << b << " -> " << temp << endl;
        }
    }

    return 0;
}
