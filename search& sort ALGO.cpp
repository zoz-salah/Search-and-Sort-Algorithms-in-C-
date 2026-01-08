#include <iostream>
using namespace std;

int liniarsearch(int arr[],int target,int size){

    for(int i = 0; i < size ; i++){
        if(arr[i]==target){
            cout << "THE NUMBER " << target << " IS FOUNDED IN INDEX " << i << endl;
            return i;
        }
    }
    
    cout << "CANNOT BE FONDED" << endl;
    return -1;
}


int binarySearch(int arr[], int size, int value) {
    int low = 0, high = size - 1;
    
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == value){
            cout << "\nfounded";
            return mid;
        }
        else if (arr[mid] < value){ 
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    cout << "\n not founded";
    return -1;
}

void bubblesort(int array[],int size){
    for(int i = 0; i < size;i++){
        for(int j = 0; j < size-i -1; j++){
            if(array[j] > array[j+1]){
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
    cout << "ARRAY AFTER BUBBLE SORT : " << endl;

}

void selectionSort(int arr[], int size) {
    for(int i = 0; i < size-1; i++) {
        int minIdx = i;
        for(int j = i+1; j < size; j++)
            if(arr[j] < arr[minIdx]){ 
                minIdx = j;
            }
        int temp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = temp;
    }
}

void merge(int arrayA[], int sizeA, int arrayB[], int sizeB, int arrayC[])
{
    int aDex = 0, bDex = 0, cDex = 0;

    while (aDex < sizeA && bDex < sizeB)
    {
        if (arrayA[aDex] < arrayB[bDex]){
            arrayC[cDex++] = arrayA[aDex++];
        }
        else{
            arrayC[cDex++] = arrayB[bDex++];
        }
    }

    
    while (aDex < sizeA){
        arrayC[cDex++] = arrayA[aDex++];
    }

    while (bDex < sizeB){
        arrayC[cDex++] = arrayB[bDex++];
    }

}

void Mergesort(int A[], int n)
{
    if (n < 2){
        return;
    }

    int mid = n / 2;

    int* Left  = new int[mid];
    int* Right = new int[n - mid];

    
    for (int i = 0; i < mid; i++){
        Left[i] = A[i];
    }

    // Copy data to Right array
    for (int i = mid; i < n; i++)
        Right[i - mid] = A[i];

    
    Mergesort(Left, mid);
    Mergesort(Right, n - mid);
    merge(Left, mid, Right, n - mid, A);

    
    delete[] Left;
    delete[] Right;
}


int Partition(int A[], int start, int end)
{
    int Pivot = A[end];
    int Pindex = start;

    for (int i = start; i <= end - 1; i++)
    {
        if (A[i] <= Pivot)
        {
            swap(A[i], A[Pindex]);
            Pindex++;
        }
    }

    swap(A[Pindex], A[end]);
    
    return Pindex;
}


void Quick_sort(int A[], int start, int end)
{
    if (start >= end){
        return;
    }

    int Pindex = Partition(A, start, end);

    Quick_sort(A, start, Pindex - 1);
    Quick_sort(A, Pindex + 1, end);
}


int main(){




    return 0;
}