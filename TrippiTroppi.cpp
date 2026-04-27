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

string sail(string word){
    string result = "";
    for(int i = 0; i < word.size(); i++){
        if(word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u'){
            result += word[i];
        }
    }
    return result;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int number_word;
    cin >> number_word;

    for(int i = 0; i < number_word; i++){
        string cur = "amor paixao caracter";
        //getline(cin, cur);
        cout << sail(cur) << endl;

    }
    return 0;
}