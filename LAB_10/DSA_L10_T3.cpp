#include<iostream>
using namespace std;
int maxElement(int array[], int s) {
	if (s == 1) {
		return array[0];
	}
	int max = maxElement(array, s - 1);
	if (array[s - 1] > max) {
		return array[s - 1];
	}
	else {
		return max;
	} 
}
int main() {
	int arr[] = { 12, 5, 18, 7, 3 };
	int size = 5;
	cout << "Maximum Element: " << maxElement(arr, size) << endl;
	return 0;
}