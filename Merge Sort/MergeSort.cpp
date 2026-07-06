// #include<iostream>
// #include<vector>
// using namespace std;
// void merge(vector<int>&v1 , vector<int>&v2,vector<int>&v){
//           int i=0,j=0,k=0;
//           while(i<v1.size() && j<v2.size()){
//             if(v1[i]<=v2[j]) v[k++]=v1[i++];//Agr = nhi lagaya to unstable ho jayega merge sort
//             else v[k++]=v2[j++];
//           }

//           if(i==v1.size()) {
//             while(j<v2.size()) v[k++]=v2[j++];
//           }

//           if(j==v2.size()) {
//             while(i<v1.size()) v[k++]=v1[i++];
//           }

// ;
// }
// void mergeSort(vector<int>&v){
//     int n=v.size();
//     if(n==1) return;
//     int n1=n/2 , n2=(n-(n/2));
//     vector<int>v1(n1) , v2(n2);

//     for(int i=0;i<n1;i++){
//         v1[i]=v[i];
//     }

//     for(int i=0;i<n2;i++){
//         v2[i]=v[i+n1];
//     }

//     mergeSort(v1);
//     mergeSort(v2);

//     merge(v1 , v2 , v);
//     v1.clear();
//     v2.clear();

// }
// int main(){
//     int arr[]={5,1,9,4,0,3,7};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     vector<int> v(arr ,arr+n);
//     for(int i=0;i<v.size();i++){
//         v[i]=arr[i];
//     }

//     mergeSort(v);
//     for(int i=0;i<n;i++){
//         cout<<v[i]<<" ";
//     }cout<<endl;

// }

#include <iostream>
#include <vector>
using namespace std;

void mergesort(vector<int> &v1, vector<int> &v2, vector<int> &v)
{

  int n = v1.size();
  int m = v2.size();

  int i, j, k;
  i = j = k = 0;

  while (i < n && j < m)
  {
    if (v1[i] > v2[j])
      v[k++] = v2[j++];
    else
      v[k++] = v1[i++];
  }

  if (i == n && j < m)
  {
    while (j < m)
    {
      v[k++] = v2[j++];
    }
  }

  if (j == m && i < n)
  {
    while (i < n)
    {
      v[k++] = v1[i++];
    }
  }
}

void merge(vector<int> &v)
{
  int n = v.size();
  if (n == 1)
    return;
  int n1 = n / 2;
  int n2 = n - (n / 2);

  vector<int> v1(n1);
  vector<int> v2(n2);
  for (int i = 0; i < n1; i++)
  {
    v1[i] = v[i];
  }

  for (int i = 0; i < n2; i++)
  {
    v2[i] = v[i + n1];
  }

  merge(v1);
  merge(v2);

  mergesort(v1, v2, v);

  v1.clear();
  v2.clear();
}

int main()
{
  int arr[] = {9, 7, 3, 24, 85, 10, 4, 100, -5};
  int n = sizeof(arr) / sizeof(arr[0]);

  vector<int> v(arr, arr + n);

  for (int i = 0; i < n; i++)
  {
    v[i] = arr[i];
  }

  for (int i = 0; i < n; i++)
  {
    cout << v[i] << " ";
  }
  cout << endl;

  merge(v);

  for (int i = 0; i < n; i++)
  {
    cout << v[i] << " ";
  }
}
