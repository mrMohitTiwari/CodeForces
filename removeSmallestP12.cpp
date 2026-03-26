#include <iostream>
#include<algorithm>
using namespace std;
// finding the smallest array if possible
void returnSmallest(int arr[], int n)
{
  sort(arr,arr+n);
  for(int i =0;i<n-1;i++){
    if(abs(arr[i]-arr[i+1])>1) {
        cout<<"NO\n";
        return ;
    }
  }
  cout<<"yes\n";
  return;

   
}
int main()
{
    int q;
    cin >> q;
    while (q--)
    {
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++)
            cin >> arr[i];

            returnSmallest(arr,n);
    }

}