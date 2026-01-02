#include <iostream>
using namespace std;


int main()
{
    int arr[3]{ 8, 2, 5 }; // int massive
    cout << "Was: " << arr[0] << " " << arr[1] << " " << arr[2] << endl;

    int max = arr[0]; // i do more tasks for expireince.
    int min = arr[0]; 

    if (arr[0] > arr[1]) {
        int temp = arr[0];
        arr[0] = arr[1];
        arr[1] = temp; // change arr[0] if it more then arr[1]

        cout << "after switch: " << arr[0] << " " << arr[1] << " " << arr[2] << endl;
    }
    else {
        cout << "dont switch." << endl;
    }
    if (arr[1] > arr[2]) {
        int temp = arr[1];
        arr[1] = arr[2];
        arr[2] = temp; // change arr[1] = 8, if it more then arr[2] = 5. It more than, because we switch again.

        cout << "after switch: " << arr[0] << " " << arr[1] << " " << arr[2] << endl;
    }
    else {
        cout << "dont switch." << endl;
    }
    for (int i = 0; i < 3; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
        
    }

    double average = (arr[0] + arr[1] + arr[2]) / 3.0;

    cout << "\nMax: " << max;
    cout << "\nMin: " << min;
    cout << "\nAverage: " << average;

    return 0;
}

