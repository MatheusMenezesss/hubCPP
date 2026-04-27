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
/*
    Aprendendo sobre STL: list, queue, stack, priority_queue, set, map, multiset

*/

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int q;
    string s;
    cin>>s; cin>>q;

    deque<char> dq;
    for(char c : s){
        dq.push_back(c);
    }

    bool reversed = false;

    for(int i = 0; i < q; i++){
        int T;
        cin>>T;
        if(T == 1){
            reversed = !reversed;
        }
        else{
            int F;
            char C;
            cin>>F>>C;
            if((F == 1) ^ reversed){
                dq.push_front(C);
            }
            else{
                dq.push_back(C);
            }
        }
    }

    cout << (reversed ? string(dq.rbegin(), dq.rend()) : string(dq.begin(), dq.end())) << endl;

    return 0;
}