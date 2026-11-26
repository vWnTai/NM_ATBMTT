#include <bits/stdc++.h>
using namespace std;

int main()
{
    string plain, key, cipher = "";
    getline(cin, plain);
    getline(cin, key);
    for (int i = 0; i < plain.size(); i++)
    {
        cipher += key[plain[i] - 'a'];
    }

    cout << "Ciphertext: " << cipher << endl;
}
