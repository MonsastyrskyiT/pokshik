#include <iostream>
#include <algorithm>//I try stady english

using namespace std;

//Function for checking where an element fits in an array
bool contains(int* arr, int size, int value) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == value) {
            return true;
        }
    }
    return false;
}

//Function for checking whether an element in an array is placed before the corresponding index
bool containsBefore(int* arr, int index, int value) {
    for (int i = 0; i < index; i++) {
        if (*(arr + i) == value) {
            return true;
        }
    }
    return false;
}

void task1() {
    int M, N;

    cout << "chapter 1: Elements A, which are not present in B\n";
    cout << "enter the size of the array A (M):";
    cin >> M;
    cout << "Enter the size of array B (N):";
    cin >> N;

    //Memory options for arrays
    int* A = new int[M];
    int* B = new int[N];

    cout << "Enter array elements A\n";
    for (int i = 0; i < M; i++) {
        cout << "A[" << i << "] = ";
        cin >> *(A + i);
    }

    cout << "Enter elements of array B:\n";
    for (int i = 0; i < N; i++) {
        cout << "B[" << i << "] = ";
        cin >> *(B + i);
    }

    //there are many unique elements in A that are absent in B
    int resultSize = 0;
    for (int i = 0; i < M; i++) {
        int current = *(A + i);
        //We check whether the element has not yet been added and is still present in B
        if (!containsBefore(A, i, current) && !contains(B, N, current)) {
            resultSize++;
        }
    }

    //creation of the resulting massif
    int* C = new int[resultSize];
    int index = 0;

    //reservation of the resulting array
    for (int i = 0; i < M; i++) {
        int current = *(A + i);
        if (!containsBefore(A, i, current) && !contains(B, N, current)) {
            *(C + index) = current;
            index++;
        }
    }

    //results
    cout << "\narr A: ";
    for (int i = 0; i < M; i++) {
        cout << *(A + i) << " ";
    }

    cout << "\narr B: ";
    for (int i = 0; i < N; i++) {
        cout << *(B + i) << " ";
    }

    cout << "\nThe resulting array (elements A, which are not present in B): ";
    for (int i = 0; i < resultSize; i++) {
        cout << *(C + i) << " ";
    }
    cout << "\nSize of the resulting array: " << resultSize << endl;

    //ram collection
    delete[] A;
    delete[] B;
    delete[] C;
}