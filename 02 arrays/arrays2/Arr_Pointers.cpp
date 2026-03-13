// #include <iostream>
// using namespace std;

// int main() {
//     int arr[5] = {10, 20, 30, 40, 50};

//     cout << arr << endl;      // Address of first element
//     cout << &arr[0] << endl;  // Same address

//     return 0;
// }


#include <iostream>
using namespace std;

int main() {
    int arr[3] = {5, 10, 15};
    int *ptr = arr;   // pointer points to array

    cout << *ptr << endl;       // 5
    cout << *(ptr + 1) << endl; // 10
    cout << *(ptr + 2) << endl; // 15

    return 0;
}
