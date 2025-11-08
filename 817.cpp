// Первая строка содержит одно целое число n (1<=n<=1000). Следующие n строк содержат телефонные номера. Каждый телефонный номер состоит из 14 символов.

// Формат вывода
// Выведите количество телефонных номеров, которые встречаются ровно три раза в списке контактов Санжара.
#include <iostream>
#include <map>
using namespace std;


int main()
{
    int n;
    cin >> n;
    map<string,int> freq;
    for (int i = 0; i < n; i++)
    {
        string x;
        cin >> x;
        freq[x]++;
    }
    int cnt = 0;
    for ( map<string, int>::iterator it = freq.begin(); it != freq.end(); it++)
    {
        if (it->second == 3)
        {
            cnt++;
        }
        
    }
    cout << cnt;
    return 0;
}