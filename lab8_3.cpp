#include<iostream>
using namespace std;

char before(char x){
    char y;
    if( int(x) > 90 or int(x) < 65){
        y = '0';
    }else if( int(x) == 65 ){
        y = 'Z';
    }else{
        y = int(x)-1;
    }
    return y;
}

int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
