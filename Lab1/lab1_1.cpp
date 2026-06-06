#include <iostream>
using namespace std;

int main(){
	float cel, far;
	cout << "Enter Temperature in Celsius: ";
	cin >> cel;
	// converting to celsius
	far = cel*1.8+32;
	cout << "The temperature in Farheheit is: "<< far;
	return 0;
}