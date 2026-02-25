//Find the maximum and Minimum Element
#include <iostream>
#include<algorithm>
using namespace std;
int main()
{
int arr[]={5,3,6,8,5,3,6,8,7,4,2,5,7,333,567,6,642,221,5};
int n=sizeof(arr)/sizeof(arr[0]);
int max=arr[0];
int min=arr[0];
for(int i=0;i<n;i++)
{
cout<<arr[i]<<" ";
}
cout<<endl;
for(int i=1;i<n;i++)
{
if(max<arr[i])
max=arr[i];
}
for(int i=1;i<n;i++)
{
if(min>arr[i])
min=arr[i];
}
cout<<max<<endl;
cout<<min<<endl;
return 0;
}
