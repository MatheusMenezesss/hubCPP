#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <cmath>
#include <queue>
#include <stack>
#include <utility>
#include <limits>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    
    int n;
    cin >> n;
    
    for(int i = 0 ; i < n; i++){
        int x;
        cin >> x;
        long long counter = 0;
        multiset<int> ms;
        for(int j = 0; j < x; j++){
            int aux; cin >> aux;
            if(aux != 0){
                ms.insert(aux);
            }else{
                if(!ms.empty()){
                    counter += *prev(ms.end()); // soma o último elemento (maior) antes de remover
                    ms.erase(--ms.end());
                }
            }
            //printando toda a multiset
        }
        cout << counter << endl;
    }

    return 0;
}