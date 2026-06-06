#include <iostream>
using namespace std;

int check_prime(int inp){
	int cnt;
	cnt = 0;

	// check of the input divided any number less than itself other than 1
	for(int i=2; i< inp; i++){
		if(inp%i == 0){
			// if any other number than 1 and itself divides it then increase the count
			cnt++;
		} 
	}

	// compare the count with base value if it changed 
	// then it would be a prime number
	if(cnt==0 && inp!= 1){
		return 1;
	}
	else{
		return 0;
	}
return 0;
}

int main (){
	int user_inp;
	int number_of_prime= 0;
	cout << "Please enter a number you want to check the number of prime";
	cin >> user_inp;

	// check prime and cound the number of primes
	for(int i = 1; i<= user_inp; i++){
		if (check_prime(i) == 1){
			number_of_prime++;
		}
	}
	// prints the number of primes
	cout << number_of_prime;
	return 0;
}
