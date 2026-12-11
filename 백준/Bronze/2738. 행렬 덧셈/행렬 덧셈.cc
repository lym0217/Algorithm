#include <iostream>

using namespace std;

int main(void)
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, m, num;
    
    cin >> n >> m;
    
    int **arr = new int*[n+1];
    for(int i=0; i<=n; i++) arr[i] = new int[m+1];
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++) cin >> arr[i][j];
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> num;
            arr[i][j] += num;
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++) cout << arr[i][j] << " ";
        cout << "\n";
    }
    for(int i=0; i<n; i++) delete[] arr[i];
    delete[] arr;
    return 0;
}