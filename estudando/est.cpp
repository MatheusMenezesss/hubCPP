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
#include <list>

using namespace std;
/*
    Aprendendo sobre STL: list, queue, stack, priority_queue, set, map, multiset

*/

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    //stack LIFO, queue FIFO, priority_queue ordena os elementos
    stack<int> s;
    s.push(1);
    s.push(2);
    cout << s.top() << endl; // 2
    s.pop();
    cout << s.top() << endl; // 1

    /*
     Quando usar: 
        - stack: quando precisar de uma estrutura de dados LIFO, como em algoritmos de backtracking ou para avaliar expressões matemáticas.
    */

    queue<int> q;
    q.push(1);
    q.push(2);
    cout << q.front() << endl; // 1
    q.pop();
    cout << q.front() << endl; // 2

    /*
     Quando usar: 
        - queue: quando precisar de uma estrutura de dados FIFO, como em algoritmos de busca em largura (BFS) ou para gerenciar tarefas em uma fila.
    */

    cout<<"Priority Queue:" << endl;

     priority_queue<int> pq;
     pq.push(3);
     pq.push(1);
     pq.push(2);
     cout << pq.top() << endl; // 3
     pq.pop();
     cout << pq.top() << endl; // 2

     /*
        Quando usar: 
            - priority_queue: quando precisar de uma estrutura de dados que mantenha os elementos ordenados, como em algoritmos de Dijkstra ou para gerenciar tarefas com prioridades.
     */
    // set: armazena elementos únicos e ordenados
    set<int> st;
    st.insert(3);
    st.insert(1);
    st.insert(2);
    st.insert(2); // não será inserido, pois já existe
    cout<< "Printing set elements:" << endl;
    for( int i : st) {
        cout<< i << " ";
    }

    //Map: armazena pares chave-valor, onde as chaves são únicas e ordenadas
    map<string, int> mp;
    mp["apple"] = 1;
    mp["banana"] = 2;
    mp["orange"] = 3;
    cout <<endl<< "Value for key 'banana': " << mp["banana"] << endl; //caso exista a chave, só o valor muda. caso contrário tanto a chave quanto o valor são criados.
    //tipo de interacao:

    for(auto [key, value] : mp){
        cout << key << ": " << value << endl;
    }

    //dequeue: armazena elementos em uma estrutura de dados que permite inserção e remoção em ambas as extremidades
    deque<char> dq;
    dq.push_back('a');
    dq.push_back('b');
    dq.push_front('z'); // insere no início

    cout << "Deque elements:" << endl;
    for (char c : dq) {
        cout << c << " ";
    }
    cout << endl;

    dq.pop_front(); // remove do início
    dq.pop_back();  // remove do fim

    //multiset: armazena elementos ordenados, mas permite duplicatas
    multiset<int> ms;
    ms.insert(3);
    ms.insert(1);
    ms.insert(2);
    ms.insert(2); // será inserido, pois multiset permite duplicatas
    cout<< "Printing multiset elements:" << endl;
    //REMOVENDO
    ms.erase(2); // remove todas as ocorrências de 2
    //removendo o ultimo elemento
    auto it = ms.find(2);
    for (auto x : ms) {
        cout << x << " ";
     }

     /*
        Quando usar: 
            - set: quando precisar de uma estrutura de dados que armazene elementos únicos e ordenados, como para verificar a existência de um elemento ou para armazenar elementos em ordem.
            - map: quando precisar de uma estrutura de dados que armazene pares chave-valor, onde as chaves são únicas e ordenadas, como para associar informações a chaves específicas.
            - multiset: quando precisar de uma estrutura de dados que armazene elementos ordenados, mas permita duplicatas, como para contar a frequência de elementos ou para armazenar elementos com múltiplas ocorrências.
     */

     //list: armazena elementos em uma lista duplamente ligada, permitindo inserção e remoção eficiente em qualquer posição
    // list: armazena elementos em uma lista duplamente ligada, permitindo inserção e remoção eficiente em qualquer posição
   /* list<int> lst; // requer <list>
     lst.push_back(1);
     lst.push_back(2);
     lst.push_back(3);
     cout << "List elements:" << endl;
     for (int x : lst) {
         cout << x << " ";
      }
      cout << endl;
*/
       /*
        Quando usar: 
            - list: quando precisar de uma estrutura de dados que permita inserção e remoção eficiente em qualquer posição, como para implementar filas ou pilhas personalizadas ou para armazenar elementos em uma ordem específica.
     */

     //outros tipos de estruturas de dados incluem: vector, array, bitset, etc.

     //Lembre-se de escolher a estrutura de dados mais adequada para o problema específico que você está tentando resolver, levando em consideração fatores como eficiência, facilidade de uso e requisitos do problema.

     //Pratique usando essas estruturas de dados em diferentes problemas para se familiarizar com suas características e aplicações.

     //Continue explorando outras estruturas de dados e algoritmos para expandir seu conhecimento e habilidades em programação competitiva.
    
    
    return 0;
}