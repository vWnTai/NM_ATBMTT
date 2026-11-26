#include <iostream>
using namespace std;

int KT_S(char s) {
    return s - 'A';
}

char S_KT(int n) {
    return n + 'A';
}

bool nt(int a) {
    return (a % 2 != 0 && a != 13);
}

int Dao(int a) {
    for (int d = 1; d < 26; d++) {
        if ((d * a) % 26 == 1) {
            return d;
        }
    }
    return -1; 
}

int main() {
    for (int i = 1; i < 26; i += 2) {
        if (nt(i)) {
            cout << i << " " << Dao(i) << endl;
        }
    }
    return 0;
}
