// C++ Program to find Min and Max in an array
// Author: Sankalpa Bhatta (sb9926)
// Date: 25th May 2026

#include <iostream>
using namespace std;

//prints the array list
void printarr(int size, int arr[]){
	for(int i=0;i<size;i++){
		cout << "array["<<i<<"]="<<arr[i]<<endl;
	}
}

// function to find the minimum and maximum
void findMinMax(int size, int arr[]){
	//initialize the min and max variables
	int min = 100;
	int max = 0;


//check if is min or is max
	for(int i=0;i<size;i++){
		if(arr[i]>max){
			max = arr[i];
		}
		else if(arr[i]<min){
			min = arr[i];
		}
	}
//prints them
	cout <<"Min : "<<min<<endl;
	cout << "Max : "<< max;
}


//main function
int main(){
int size;
cout << "Enter the size of the array: ";
cin >> size;

// dynamically making an array
int* arr = new int[size];


// randomly allocating variables
for(int i=0;i<size;i++){
	arr[i]= rand()%101;
}

//calling the functions
printarr(size, arr);
findMinMax(size, arr);

//deleting the memory from the heap
delete[] arr;
return 0;
}

