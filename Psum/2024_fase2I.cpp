#include<bits/stdc++.h>
using namespace std;

const int N = 10100;

string versos[N], palavras[N];
int custos[N];
map<string, int> cont;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    string aux;
    getline(cin,aux);
    for(int i = 0; i < n; i++)
    {
        getline(cin,versos[i]);
    }

    int m;
    cin >> m;
    for(int i = 0; i < m; i++)
    {
        cin >> palavras[i] >> custos[i];
        cont[palavras[i]] += custos[i];
    }

    int maior=-1, total = 0, ind_maior=-1;
    for(int i = 0; i < n; i++)
    {
        string atual;
        int soma = 0;
        for(int j = 0; j < versos[i].size(); j++)
        {
            if(versos[i][j] == ' ')
            {
                // processar atual
                soma += cont[atual];
                atual.clear();
            }else
            {
                atual.push_back(versos[i][j]);
            }
        }
        soma += cont[atual];
        // processa a ultima
        if(soma >= maior)
        {
            maior = soma;
            ind_maior = i+1;
        }
        total += soma;
    }
    cout << total << ' ' << ind_maior << '\n';

    return 0;
}