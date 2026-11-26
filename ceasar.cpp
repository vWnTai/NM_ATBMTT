#include<iostream>
using namespace std;

char S_KT(int a){
	return a + 'A';
}
char KT_S(char s){
	return s - 'A';
}

int main(){
	string s;
	int k;
	cout<<"Nhap chuoi S: "; getline(cin, s);
	cout<<"Nhap khoa K: "; cin>>k;
	for(int i = 0; i<s.size(); i++){
		s[i] = S_KT((KT_S(s[i])+k)%26);
	}
	cout<<"Chuoi ma hoa: "<<s<<endl;
	for(int i = 0; i<s.size(); i++){
		s[i] = S_KT((KT_S(s[i])-k+ 26)%26);
	}
	cout<<"Chuoi giai ma: "<<s<<endl;
}
