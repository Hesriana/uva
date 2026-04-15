#include <iostream>
#include <cstdio>
#include <set>
#include <cstring>

using namespace std;

const int maxn = 1000000 + 10; 
int n,m,k;
set<int> day;
int ans[maxn];
int full[maxn];

int main(){

    int t;

    cin >> t;

    while(t--){

        cin >> n >> m;
        int i,j;
        int flag = 1;
        memset(ans,0,sizeof(ans));
        memset(full,0,sizeof(full));
        day.clear();

        for(i = 0 ; i < m ; i++){

            cin >> k;

            if(flag == 0){
                continue;
            }

            if(k == 0){
                day.insert(i);
            }
            else{
                
                ans[i] = -1;
                set<int>::iterator it = day.lower_bound(full[k]);
                //cout << *it << endl;
                if(it == day.end()){
                    flag = 0;
                }
                else{
                    ans[*it] = k;
                    full[k] = i;
                    day.erase(*it);
                }
            }
        }

        if(flag == 0){
            cout << "NO" << endl;
        }
        else{

            int flag1 = 1;
            cout << "YES" << endl;
            for(int i = 0 ; i < m ; i++){
                if(ans[i] >= 0){
                    if(flag1 == 1){
                        cout << ans[i];
                    }
                    else{
                        cout << " " << ans[i];
                    }
                    flag1++;
                }
            }
            cout << endl;
        }
    }

    return 0;
}