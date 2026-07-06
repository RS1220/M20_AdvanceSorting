#include <iostream>
using namespace std;

void cycleSort(int arr[], int n)
{

  int i = 0;
  while (i < n)
  {


    //sir
    // int correctidx=arr[i]-1;
    // if(i==correctidx) i++;
    // else{
    //   swap(arr[i] , arr[correctidx]);
    // }

    //my
    if (arr[i] == (i + 1))
      i++;

    else
    {
      int idx = arr[i] - 1;
      swap(arr[i], arr[idx]);
    }
  }
}

int main()
{
  int arr[] = {4, 1, 2, 5, 3};
  int n = sizeof(arr) / sizeof(arr[0]);
  cout << "Before sorting:\n";
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;

  cycleSort(arr, n);

  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}