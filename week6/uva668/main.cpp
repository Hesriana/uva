#include <iostream>
#include <cstring>
using namespace std;

int main(){

    int cas;
    
    cin >> cas;

    while(cas--){

        int m,sum = 0,num[1005];

        cin >> m;
        int x = 0;

        for(int i = 2 ; sum + i <= m ; i++){
            num[x++] = i;
            sum += i;
        }

        int dif = m - sum;
        for(int i = x - 1 ; dif > 0 ; i--,dif--){
            if(i < 0) i = x - 1;
            num[i]++;
        }

        for(int i = 0 ; i < x ; i++){
            cout << num[i];
            if(i < x - 1)
                cout << " ";
        }
        cout << endl;
        if(cas)
            cout << endl;
    }

    return 0;
}