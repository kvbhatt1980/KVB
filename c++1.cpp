#include <iostream>
using namespace std;

int main()
{
int n,max;
cout<<"enter number of elements";
cin>>n;
int arr[n];

for (int i=0;i<n;i++)
    cin>>arr[i];
for (int i=1;i<n;i++)
    if (arr[i]>max)
    max=arr[i]
cout<<"maximum element"<<max;
return 0;
}
