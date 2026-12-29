#include <iostream>

using namespace std; 

int positionofrightmostsetbit(int n){
   if(n==0) return 0;
   int bit = n & -n;
   int position = 1;

   while(bit > 1){
        bit >>= 1;
        position++;
   }
   return position;
}

int main(){
    int n = 20;
    cout << positionofrightmostsetbit(n) << endl;
    return 0;
}