#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        bool sorted = true;
        for(int i = 0; i < n - 1; i++){
            if(a[i] > a[i+1]){
                sorted = false;
                break;
            }
        }

        if(sorted){
            cout << n << '\n';
            continue;
        }

        // Encontra o maior sufixo não-decrescente
        int i = n - 2;
        while(i >= 0 && a[i] <= a[i+1]){
            i--;
        }

        // Tamanho do sufixo
        cout << (n - (i + 1)) << '\n';
    }

    return 0;
}