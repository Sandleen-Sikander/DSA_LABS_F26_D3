#include <iostream>
using namespace std;

int sum(int arr[], int s) {

    if (s == 0 ) {
        return 0;
    }  

    return arr[s - 1] + sum(arr, s - 1);
}

int main() {
    int size = 5;
    int array[] = { 1,2,3,4,5 }; 
    cout << "Sum of Array Elements: " << sum(array, size) << endl;
}