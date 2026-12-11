#include <bits/stdc++.h>

using namespace std;

int main() {
    int arr[] = {0,0,7,3,8};
    int n = size(arr);
/*
    int i = 0;
    for (int j =0;j<n;j++){
        if(arr[j] != 0){
            arr[i] = arr[j];
            i++;
        }

    }
    while(i < n) {
        arr[i] = 0;
        i++;
    }
*/
//  optimal solution
    int i = 0;
    for (int j=0; j< n; j++){
        if(arr[j]!= 0) {
            swap(arr[i], arr[j]);
            i++;
        }
    }
    for (int k =0; k<n; k++) {
        cout << arr[k] << endl;
    }
}