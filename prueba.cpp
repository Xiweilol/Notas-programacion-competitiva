#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    string removeDuplicateLetters(string s) {
        //utilizando pila monotonica, metiendo a la pila cada lera, ahora necesitamos un diccionario qeu registre ultima posicion de cada letra, ahora cada que topamos una letra
        map <char,int> pos;
        stack <char> pila;
        set <char> S;
        for(int i = 0; i < s.size(); i++){
            pos[s[i]] = i;
        }

        for(int i = 0; i < s.size(); i++){
            if(S.count(s[i])){
                continue;
            }
            //si no esta vacia, y que el elemento top de la pila es menor que el actual
            while(!pila.empty() && s[i] < pila.top() && pos[pila.top()] > i){
                S.erase(pila.top());
                pila.pop();
            }
                pila.push(s[i]);
                S.insert(s[i]);

        }

        string ans = "";

        while(!pila.empty()){
            ans += pila.top();
            pila.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};

int main(){
    Solution s;

    cout << s.removeDuplicateLetters("cbacdcbc");
}