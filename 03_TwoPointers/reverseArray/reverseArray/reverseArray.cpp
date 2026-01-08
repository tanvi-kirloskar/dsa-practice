#include<iostream>
using namespace std;

void ReverseArr(int arrNum[], int size) {
    int p1 = 0;
    int temp;
    int p2 = size - 1; //IMP !p2=size its size-1

    while (p1 < p2) {
        temp = arrNum[p1];
        arrNum[p1] = arrNum[p2];
        arrNum[p2] = temp;
        p1++;
        p2--;
    }

    cout << "Reversed array : ";
    for (int i = 0; i < size; i++) {	//want to use arrNum for(int i:arrNum)
        cout << arrNum[i] << ", ";
    }
}

int main() {

    int arr[] = { 0,10,20,30,40,50,60,70,80,90,100 };
    int size = sizeof(arr) / sizeof(arr[0]);

    ReverseArr(arr, size);

    return 0;
}
