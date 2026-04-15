#include <iostream>
#include <vector>

using namespace std;

int main(){

    int cas;
    vector<int> cars;

    cin >> cas;

    while(cas--){

        int n,t,m;

        cin >> n >> t >> m;
        cars.resize(m);

        for(int i = 0 ; i < m ; i++){cin >> cars[i];}
        
        if(n >= m){
            cout << cars[m - 1] << " " << 1 << endl;
        }
        else if(m % n){
            
            int res = cars[m % n - 1] + 2*t;

            for(int i = n + m%n - 1 ; i < m ; i += n){
                res = max(res,cars[i]) + 2*t;
            }

            cout << res - t << ' ' << m / n + 1 << endl;
        }
        else{

            int res = 0;
            for(int i = n - 1 ; i < m ; i += n){
                res = max(res,cars[i]) + 2*t;
            }

            cout << res - t << " " << m/n << endl;
        }
    }
    return 0;
}