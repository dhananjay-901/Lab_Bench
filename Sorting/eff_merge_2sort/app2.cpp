#include <bits/stdc++.h>

using namespace std;

void mergearray(int a[], int b[], int n, int m){
    int mx = 0;
    for(int i=0;i<n;i++){
        mx = max(mx, a[i]);
    }
    for(int i=0;i<m;i++){
        mx = max(mx, b[i]);
    }

    mx++;
    int i=0,j=0,k=0;

    while(i <n && j < m && k < (n+m)){
        int e1 = a[i] % mx;
        int e2 = b[j] % mx;

        if(e1 <= e2){
            if(k < n){
                a[k]+= (e1 * mx);
            }else{
                b[k-n] += (e1 * mx);
            }
            i++;
            k++;
        }else{
            if(k < n){
                a[k] += (e2 * mx);
            }else{
                b[k-n] += (e2 * mx);
            }
            j++;
            k++;
        }
    }
    while(i < n){
        int e1 = a[i] % mx;
        if(k < n){
            a[k] += (e1 * mx);
        }else{
            b[k-n] += (e1 * mx);
        }
        i++;
        k++;
    }

    while(j < m){
        int e1 = b[j] % mx;
        if(k < n){
            a[k] += (e1 * mx);
        }else{
            b[k-n] += (e1 * mx);
        }
        j++;
        k++;
    }

    for(int i=0;i<n;i++){
        a[i] = a[i] / mx;
    }
    for(int i=0;i<m;i++){
        b[i] = b[i] / mx;
    }
    return ;
}

int main(){
    int a[] = {3,5,6,8,12};
    int b[] = {1,4,9,13};
    int n = sizeof(a) / sizeof(a[0]);
    int m = sizeof(b) / sizeof(b[0]);

    mergearray(a,b,n,m);
    for(int i=0;i<n;i++){
        cout << a[i] << " ";
    }
    cout << endl;
    for(int i=0;i<m;i++){
        cout << b[i] << " ";
    }
    cout << endl;
    return 0;
}