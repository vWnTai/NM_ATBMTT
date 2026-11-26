#include <iostream>
#include <string>
#include <cctype>
using namespace std;

/*  Lap trinh nhap vao 1 tu khoa bat ki, loai bo cac ki tu trung lap.
- Dien them vao chuoi nhung ki tu con lai trong bang chu cai
- Dat chuoi thu duoc vao ma tran khoa 5x5 	*/

int main() {
    string K, newP = "";

    cout << "Nhap khoa K: ";
    getline(cin, K);

    for (int i = 0; i < K.size(); i++) {
        char c = toupper(K[i]);
        if (c == 'J')
            c = 'I';

        if (newP.find(c) == string::npos && isalpha(c))
            newP += c;
    }

    string alphabet = "ABCDEFGHIKLMNOPQRSTUVWXYZ";

    for (int i = 0; i < alphabet.size(); i++) {
        char c = alphabet[i];
        if (newP.find(c) == string::npos)
            newP += c;
    }
    cout << "Chuoi moi: " << newP << endl;

    // Dien cac ki tu cua chuoi vao ma tran 5x5
    char A[5][5];
    int index = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            A[i][j] = newP[index];
            index++;
        }
    }

    // In ra ma tran 5x5
    cout << "Ma tran khoa 5x5:" << endl;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
