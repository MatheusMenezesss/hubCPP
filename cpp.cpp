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
    cin.tie(nullptr);

    int numbers;
    cin >> numbers;

    vector<int> colection(numbers);
    for(int i = 0; i < numbers; i++){
        cin >> colection[i];
    }
    sort(colection.begin(), colection.end());

    set<int> unique_elements;

    for (int i = 0; i < numbers; i++) {
        unique_elements.insert(colection[i]); 
    }

    cout << unique_elements.size() << endl;

    return 0;
}