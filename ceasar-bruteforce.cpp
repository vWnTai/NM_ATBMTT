#include<iostream>
using namespace std;
char S_KT(int n){
	return n + 'A';
}
int KT_S(char s){
	return s - 'A';
}
int main(){
	string s;
	cout<<"Nhap chuoi S: "; getline(cin, s);
	for(int k = 0; k <26; k++){
		string c = s;
		for(int i = 0; i<c.size(); i++){
			c[i] = S_KT(((KT_S(c[i])-k + 26)%26));
		}
		cout<<"k = "<<k<<" s = "<<c<<endl;
	}
}
