// #include <iostream>
// using namespace std;

// int partition(int arr[], int si, int ei)
// {
//   int count = 0;
//   int pivot = arr[(si + ei) / 2];
//   for (int i = si + 1; i <= ei; i++)
//   {
//     if (i == (si + ei) / 2)
//       continue;
//     if (arr[i] <= pivot)
//       count++;
//   }
//   int pivotidx = count + si;

//   swap(arr[pivotidx], arr[(si + ei) / 2]);

//   int i = si;
//   int j = ei;
//   while (i < pivotidx && j > pivotidx)
//   {
//     if (arr[i] <= pivot)
//       i++;
//     if (arr[j] > pivot)
//       j--;
//     else if (arr[i] > arr[pivotidx] && arr[j] < arr[pivotidx])
//     {
//       swap(arr[i], arr[j]);
//       i++;
//       j--;
//     }
//   }

//   return pivotidx;
// }
// void QuickSort(int arr[], int si, int ei)
// {
//   if (si >= ei)
//     return;
//   int pi = partition(arr, si, ei);

//   QuickSort(arr, si, pi - 1);
//   QuickSort(arr, pi + 1, ei);
// }
// int main()
// {
//   int arr[] = {9, 1, 3, 4, 25, 77, 62, 54, -3, 14, -8};
//   int n = sizeof(arr) / sizeof(arr[0]);
//   cout << "Before Sorting:\n";
//   for (int i = 0; i < n; i++)
//   {
//     cout << arr[i] << " ";
//   }
//   cout << endl;

//   QuickSort(arr, 0, n - 1);

//   for (int i = 0; i < n; i++)
//   {
//     cout << arr[i] << " ";
//   }
//   cout << endl;
// }

#include <iostream>
using namespace std;

int partition(int arr[], int si, int ei)
{
  int count = 0;
  int pivot = arr[(si + ei) / 2];
  for (int i = si + 1; i <= ei; i++)
  {
    if (i == (si + ei) / 2)
      continue;
    else
    {
      if (arr[i] <= pivot)
        count++;
    }
  }

  int pivotidx = si + count;

  swap(arr[pivotidx], arr[(si + ei) / 2]);

  int i = si;
  int j = ei;
  while (i < pivotidx && j > pivotidx)
  {
    if (arr[i] <= pivot)
      i++;
    else if (arr[j] > pivot)
      j--;
    else if (arr[i] > arr[pivotidx] && arr[j] < arr[pivotidx])
    {
      swap(arr[i], arr[j]);
      i++;
      j--;
    }
  }

  return pivotidx;
}

void quicksort(int arr[], int si, int ei)
{
  if (si >= ei)
    return;
  int pi = partition(arr, si, ei);

  quicksort(arr, si, pi - 1);
  quicksort(arr, pi + 1, ei);
}

int main()
{
  int arr[] = {8, 9, 4, 2, 1, 75, -8, 45, 5};
  int n = sizeof(arr) / sizeof(arr[0]);

  cout << "Before sorting" << endl;
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;

  quicksort(arr, 0, n - 1);

  cout << "After sorting" << endl;
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}