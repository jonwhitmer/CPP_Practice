#include <iostream>

int main() {
    int capacity = 2; // current space
    int size = 0;
    int* arr = new int[capacity]; // new means we ask for memory while program runs (dynamic)

    for (int i = 0; i < 5; i++) {
        if (size == capacity) { 
            capacity *= 2; // double the capacity
            int* newArr = new int[capacity];

            // copy old values to new array
            for (int j = 0; j < size; j++) {
                newArr[j] = arr[j];
            }

            delete[] arr; // free the old array memory
            arr = newArr; // now arr points to the new bigger array
        }

        arr[size] = i * i; // store the square of i
        size++; // we have one more elemnt
    }

    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }

    std::cout << std::endl;

    delete[] arr;
}