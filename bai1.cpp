
#include<iostream>
using namespace std;

int main(){
	string input;
	cout<<"Moi nhap chuoi ki tu: "; getline(cin, input);
	for(int i = 0; i< input.size(); i++){
		input[i] += 3;
	}
	cout<<"Chuoi sau khi cong moi phan tu voi 3 la: "<<input<<endl;
	
	for(int i = 0; i< input.size(); i++){
		input[i] -= 3;
	}
	cout<<"Chuoi ban dau la: "<<input<<endl;
}
