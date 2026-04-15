#include <iostream>

using namespace std;
int a[100010],b[100010];
int main(){

    int t;

    cin >> t;

    for(int j = 1 ; j <= t ; j++){

        int n;

        cin >> n;
        cin >> a[0];
        b[0] = a[0];
        int mm = b[0];

        for(int i = 1 ; i < n ; i++){

            cin >> a[i];

            b[i] = a[i] - a[i-1];
            mm = max(mm,b[i]);
        }

        int m = mm;
        int flag = 0;

        for(int i = 0 ; i < n ; i++){
            if(mm == b[i]){
                mm--;
            }
            else if(mm < b[i]){
                flag = 1;
                break;
            }
        }

        cout << "Case " << j << ": ";
        if(flag == 1){
            cout << m+1 << endl;
        }
        else{
            cout << m << endl;
        }
    }

    return 0;
}