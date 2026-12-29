//Cocktail Sort is a variation of Bubble sort. The Bubble sort algorithm always traverses elements from left and moves the largest element to its correct position in the first iteration and second-largest in the second iteration and so on. Cocktail Sort traverses through a given array in both directions alternatively. Cocktail sort does not go through the unnecessary iteration making it efficient for large arrays. Cocktail sorts break down barriers that limit bubble sorts from being efficient enough on large arrays by not allowing them to go through unnecessary iterations on one specific region (or cluster) before moving onto another section of an array.

#include <bits/stdc++.h>

using namespace std;

void Cocktailsort(int a[], int n){
    bool swapped = true;
    int start = 0;
    int end = n - 1;

    while(swapped){
        swapped = false;
        for(int i=start;i<end;i++){
            if(a[i] > a[i+1]){
                swap(a[i] , a[i+1]);
                swapped = true;
            }
        }

        if(!swapped) break;

        swapped = false;
        --end;

        for(int i=end-1;i>=start;--i){
            if(a[i] > a[i+1]){
                swap(a[i] , a[i+1]);
                swapped = true;
            }
        }
        ++start;
    }
}

void printarray(int a[], int n){
    for(int i=0;i<n;i++){
        cout << a[i] << " ";
    }
}

int main(){
    int a[] = {5,1,4,2,8,0,7};
    int  n = sizeof(a) / sizeof(a[0]);
    Cocktailsort(a, n);
    printarray(a, n);
    return 0;
}
