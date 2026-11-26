#include <bits/stdc++.h>
using namespace std;

int main()
{
    string cipher, key, plain = "";
    getline(cin, cipher);
    getline(cin, key);
    for (int i = 0; i < cipher.size(); i++)
        for (int j = 0; j < key.size(); j++)
            if (cipher[i] == key[j])
            {

                plain += 'a' + j;
            }
    cout << "Plaintext: " << plain << endl;
}
