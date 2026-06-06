#include <iostream>
using namespace std;

int main (){
	// cnt is a counter and imp is user_input
	int cnt, inp;
	cnt = 0;
	cout << "Please enter a positive number: ";
	cin >> inp;

	// check of the input divided any number less than itself other than 1
	for(int i=2; i< inp; i++){
		if(inp%i == 0){
			// if any other number than 1 and itself divides it 
			// then increase the count
			cnt++;
		} 
	}

	// compare the count with base value if it changed then it would be a prime number
	if(cnt==0 && inp!= 1){
		cout << "This is a prime number";
	}
	else{
		cout << "This is not a prime number";
	}
return 0;
}
