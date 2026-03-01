/*
MUHAMMAD UMAIR
PF    SECTION: B12   ASSIGNMENT 3   PROBLEM 2

�	isSorted():Takesanarrayofintegersanditssizeasarguments.Itshouldreturntrueifthe elements of the array
are already in ascending order, and false if they are not.
�	Donotusesquarebrackets[]anywhereinthefunction,noteventheparameterlist(use pointers instead).
�	Use the main function to demonstrate your function (you may use square brackets in the main function).
�	Assume the input will be a sequence of numbers, the first number will be a count of how many numbers
follow.
�	InputthevaluesinthearrayandcallisSortedonit.
�	OutputthevalueoftheresultofthecallisSorted.
�	You can use cout << boolalpha to output the resultofthe function call as trueorfalse insteadof 1
or 0.
�	Ex:Iftheinputtotheprogramis: 812345678theoutputis:true
�	Iftheinputtotheprogramis:512435theoutputis:false
�	Your program must define and call a function named isSorted with two parameters in the order described
above, that returns a bool value.
�	Samplefunctionprototypeis:boolisSorted(constint*arr,intsize);

*/


#include <iostream>
using namespace std;

bool Sort(const int* arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        if (*(arr + i) > *(arr + i + 1)) {
            return false;
        }
    }
    return true;
}

int main() {
    const int MAX_SIZE = 100;
    int arr[MAX_SIZE];
    int size;

    cout << "Enter the size: \n";
    cin >> size;

    if (size > MAX_SIZE || size <= 0) {
        cout << "Invalid size" << endl;
        return 1;
    }

    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << boolalpha << Sort(arr, size) << endl;

    return 0;
}
