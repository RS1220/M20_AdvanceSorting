#include <iostream>
using namespace std;
int partition(int arr[], int si, int ei)
{

  // find pivot
  int count = 0;
  int pivot = arr[(si + ei) / 2];
  for (int i = si; i <= ei; i++)
  {
    if (i == ((si + ei) / 2))
      continue;
    if (arr[i] < pivot)
      count++;
  }
  int pivotidx = si + count;
  // swap
  swap(arr[pivotidx], arr[(si + ei) / 2]);

  int i = si;
  int j = ei;
  while (i < pivotidx && j > pivotidx)
  {
    if (arr[i] < pivot)
      i++;
    else if (arr[j] > pivot)
      j--;
    else if (arr[i] > pivot && arr[j] < pivot)
    {
      swap(arr[i], arr[j]);
      i++;
      j--;
    }
  }
  return pivotidx;
}
int kthSmallestEle(int arr[], int si, int ei, int k)
{
  int pi = partition(arr, si, ei);
  if ((pi + 1) == k)
    return arr[pi];
  else if (pi + 1 > k)
    return kthSmallestEle(arr, si, pi - 1, k);
  else
    return kthSmallestEle(arr, pi + 1, ei, k);
}
int main()
{
  int arr[] = {8, 1, 3, 4, 2, 5, 16, 47, 0, -9, 48, 35, -75};
  int n = sizeof(arr) / sizeof(arr[0]);
  cout << "Before sorting:\n";
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;

  int k = 6;
  int ans = kthSmallestEle(arr, 0, n - 1, k);

  cout << "Kth Smallest element is: " << ans;
}