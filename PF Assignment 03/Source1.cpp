/*
MUHAMMAD UMAIR  
PF    SECTION: B12   ASSIGNMENT 3   PROBLEM 3

1.	Storethedigitsofthestolencodeinreverseorderinanarrayarray_num.
2.	Multiplyeachdigitofarray_numwiththebypasskey(asingle-digitnumber),oneby one.
o	Storeeachresultdigit-by-digitinanotherarrayresult_array.
o	Managecarryduringeachstepsothateacharrayelementholdsonlyonedigit.
3.	Reversetheresult_arraysoitgivestheactualresultinthecorrectorder.
4.	Converttheresult_arrayintoasingleintegerresult_numusingaseparatefunction.
5.	Displayallintermediatearraysandfinalresultinmain().

*/

#include <iostream>
using namespace std;

const int MAX = 100;

void reverse(int* arr, int size) {
    int* start = arr;
    int* end = arr + size - 1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int convert(int* arr, int size) {
    int result = 0;
    int multiplier = 1;
    for (int i = size - 1; i >= 0; i--) {
        result = result + (*(arr + i)) * multiplier;
        multiplier = multiplier * 10;
    }
    return result;
}

int main() {
    int stolenCode;
    int bypassKey;

    cout << "Please enter the stolen code: ";
    cin >> stolenCode;

    cout << "Please enter the bypass key: ";
    cin >> bypassKey;

    int array_num[MAX];
    int* ptr_array = array_num;

    int count = 0;
    while (stolenCode > 0) {
        *(ptr_array + count) = stolenCode % 10;
        stolenCode /= 10;
        count++;
    }

    cout << "The array num is: ";
    for (int i = 0; i < count; i++) {
        cout << *(ptr_array + i);
        if (i != count - 1) {
            cout << ", ";
        }
    }
    cout << endl;

    int result_array[MAX];
    int* result_ptr = result_array;

    int carry = 0;
    int res_index = 0;

    for (int i = 0; i < count; i++) {
        int product = (*(ptr_array + i)) * bypassKey + carry;
        *(result_ptr + res_index) = product % 10;
        carry = product / 10;
        res_index++;
    }

    while (carry > 0) {
        *(result_ptr + res_index) = carry % 10;
        carry /= 10;
        res_index++;
    }

    cout << "The result array is: ";
    for (int i = 0; i < res_index; i++) {
        cout << *(result_ptr + i);
        if (i != res_index - 1) {
            cout << ", ";
        }
    }
    cout << endl;
    reverse(result_ptr, res_index);
    int result_num = convert(result_ptr, res_index);
    cout << "The result num is: " << result_num << endl;
    return 0;
}
