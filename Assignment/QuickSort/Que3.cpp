// Q3. Given an array where all its elements are sorted in increasing order except two swapped elements, sort it in linear time. Assume there are no duplicates in the array.

// input : A[] = [3, 8, 6, 7, 5, 9, 10]

#include <iostream>
using namespace std;

int main()
{
  int arr[] = {3, 8, 6, 7, 5, 9, 10};
  int n = sizeof(arr) / sizeof(arr[0]);

  cout << "Before" << endl;
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;

  for (int i = 0; i < n - 1; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      if (arr[i] > arr[j])
        swap(arr[i], arr[j]);
    }
  }

  cout << "After" << endl;
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}