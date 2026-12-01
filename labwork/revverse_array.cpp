// #include <bits/stdc++.h>
// using namespace std;

// void arrays()
// {
//     int n = 5;
//     int a[n];
//     for (int i = 0; i <= n - 1; i++)
//     {
//         cin >> a[i];
//     }
//     for (int i = 0; i < 5; i++)
//     {
//         cout << a[i] << " ";
//     }
//     cout << "\n";
// }

// int find_vector_sum(vector<int> &v)
// {
//     int sum = 0, n = v.size();
//     v[0] = 9;
//     // for (int i = 0; i < n; i++)
//     // {
//     //     sum += v[i];
//     // }
//     return sum;
// }

// void vectors()
// {
//     // STL -> Standard Template Library
//     int n = 5;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i <= n - 1; i++)
//     {
//         cin >> v[i];
//     }
//     int x = find_vector_sum(v);
//     cout << v[0] << "\n";
//     // cout << find_vector_sum(v) << "\n";
// }

// void solve()
// {
//     vectors();
// }

// int main()
// {
//     int t = 1;
//     // cin >> t;
//     while (t--)
//     {
//         solve();
//     }
// }




// #include <bits/stdc++.h>
// using namespace std;

// void arrays()
// {
//     int n = 5;
//     int a[n];
//     for (int i = 0; i <= n - 1; i++)
//     {
//         cin >> a[i];
//     }
//     for (int i = 0; i < 5; i++)
//     {
//         cout << a[i] << " ";
//     }
//     cout << "\n";
// }

// void print_vi(vector<int> &v)
// {
//     for (int i = 0; i < v.size(); i++)
//     {
//         cout << v[i] << "\t";
//     }
//     cout << "\n";
// }

// void reverse_vector(vector<int> &v)
// {
//     int n = v.size();
//     int i = 0;
//     while (i < n - 1 - i)
//     {
//         swap(v[i], v[n - 1 - i]);
//         i++;
//     }
// }

// void solve()
// {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> v[i];
//     }
//     reverse_vector(v);
//     print_vi(v);
// }

// int main()
// {
//     int t = 1;
//     // cin >> t;
//     while (t--)
//     {
//         solve();
//     }
// }



#include <bits/stdc++.h>
using namespace std;

vector<int> input_vi()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    return v;
}

void print_vi(vector<int> &v)
{
    for (int x : v)
    {
        cout << x << " ";
    }
    cout << "\n";
}

void rotate_vector(vector<int> &v)
{
    int n = v.size();
    int temp = v[n - 1];
    for (int i = n - 2; i >= 0; i--)
    {
        v[i + 1] = v[i];
    }
    v[0] = temp;
}

void solve()
{
    vector<int> v = input_vi();
    rotate_vector(v);
    print_vi(v);
}

int main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
}