#include <iostream>
using namespace std;

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    cout << "Array: ";
    for (int i = 0; i < 5; i++) cout << numbers[i] << " ";
    cout << endl;
    
    cout << "First: " << numbers[0] << ", Last: " << numbers[4] << endl;
    
    numbers[2] = 100;
    cout << "Modified: ";
    for (int i = 0; i < 5; i++) cout << numbers[i] << " ";
    cout << endl;
    
    int sum = 0;
    for (int i = 0; i < 5; i++) sum += numbers[i];
    cout << "Sum: " << sum << ", Average: " << sum / 5.0 << endl;
    
    int max = numbers[0], min = numbers[0];
    for (int i = 1; i < 5; i++) {
        if (numbers[i] > max) max = numbers[i];
        if (numbers[i] < min) min = numbers[i];
    }
    cout << "Max: " << max << ", Min: " << min << endl;
    
    int matrix[2][2] = {{1, 2}, {3, 4}};
    cout << "2D Array:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) cout << matrix[i][j] << " ";
        cout << endl;
    }
    
    int target = 40;
    int index = -1;
    for (int i = 0; i < 5; i++) {
        if (numbers[i] == target) {
            index = i; break;
        }
    }
    cout << "Element " << target << (index != -1 ? " at index " + to_string(index) : " not found") << endl;
    
    cout << "Reversed: ";
    for (int i = 4; i >= 0; i--) cout << numbers[i] << " ";
    cout << endl;
    
    return 0;
}
