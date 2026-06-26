//1st question
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Size of array: ";
    cin >> n;
    int arr[n];

    int pagesize;
    cout << "Page size: ";
    cin >> pagesize;

    cout << "Items: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Pages:";
    cout<<endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
        if ((i + 1) % pagesize == 0 || i == n - 1) {
            cout << endl;
        }
    }
}
//3RD
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n, k, q = INT_MIN;;

    cout << "Size of array: ";
    cin >> n;

    int arr[n];

    cout << "Values: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Value of k: ";
    cin >> k;

    for (int i = 0; i < n; i++) {

        int z = 0;   

        for (int j = i; j < n && (j - i + 1) <= k; j++) {

            z += arr[j];

            if (q < z) {
                q = z;
            }
        }
    }

    cout << "Max Profit = " << q;

    return 0;
}
//2nd
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Size of array: ";
    cin >> n;

    int arr[n];
    cout << "values: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int x;
    cout << "No. of operations: ";
    cin >> x;

    cout << "Operations:" << endl;
    for (int i = 0; i < x; i++) {
        int a, b;
        cin >> a >> b;
        
        while (a < b) {
            swap(arr[a], arr[b]);
            a++;
            b--;
        }
    }

    cout << "Final array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
