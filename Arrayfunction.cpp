#include <iostream>
using namespace std;

// Display
void display(int arr[], int size) {
    cout << "Array: ";
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Insert
void insert(int arr[], int &size, int pos, int value) {
    for(int i = size; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    size++;
}

// Delete
void deleteElement(int arr[], int &size, int pos) {
    for(int i = pos; i < size-1; i++) {
        arr[i] = arr[i+1];
    }
    size--;
}

// Search
void search(int arr[], int size, int key) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == key) {
            cout << "Element found at index: " << i << endl;
            return;
        }
    }
    cout << "Element not found" << endl;
}

// Update
void update(int arr[], int index, int value) {
    arr[index] = value;
}

// Sort (Bubble Sort)
void sortArray(int arr[], int size) {
    for(int i = 0; i < size-1; i++) {
        for(int j = 0; j < size-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

// Sum
int findSum(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

// Max
int findMax(int arr[], int size) {
    int max = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// Min
int findMin(int arr[], int size) {
    int min = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

int main() {
    int arr[100], size = 5;
    int choice, pos, value, key;

    // Initial array
    arr[0] = 10; arr[1] = 20; arr[2] = 30; arr[3] = 40; arr[4] = 50;

    do {
        cout << "\n--- ARRAY MENU ---\n";
        cout << "1. Display\n2. Insert\n3. Delete\n4. Search\n5. Update\n6. Sort\n7. Sum\n8. Max\n9. Min\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                display(arr, size);
                break;

            case 2:
                cout << "Enter position and value: ";
                cin >> pos >> value;
                insert(arr, size, pos, value);
                break;

            case 3:
                cout << "Enter position to delete: ";
                cin >> pos;
                deleteElement(arr, size, pos);
                break;

            case 4:
                cout << "Enter element to search: ";
                cin >> key;
                search(arr, size, key);
                break;

            case 5:
                cout << "Enter index and new value: ";
                cin >> pos >> value;
                update(arr, pos, value);
                break;

            case 6:
                sortArray(arr, size);
                cout << "Array sorted\n";
                break;

            case 7:
                cout << "Sum = " << findSum(arr, size) << endl;
                break;

            case 8:
                cout << "Maximum = " << findMax(arr, size) << endl;
                break;

            case 9:
                cout << "Minimum = " << findMin(arr, size) << endl;
                break;

            case 0:
                cout << "Exit program\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 0);

    return 0;
}