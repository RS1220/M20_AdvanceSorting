#include<iostream>
#include<vector>
using namespace std;
int c=0;
int inversion(vector<int>v1 , vector<int>v2 ){
    int c1=0;
    int i=0;
    int j=0;
    while(i<v1.size() && j<v2.size()){

        if(v1[i]>v2[j]) {
            c1+=(v1.size()-i);
            j++;
        }
        else i++;
    }
    return c1;
}
void merge(vector<int>&v1 , vector<int>&v2,vector<int>&v){
          int i=0,j=0,k=0;
          while(i<v1.size() && j<v2.size()){
            if(v1[i]<=v2[j]) v[k++]=v1[i++];//Agr = nhi lagaya to unstable ho jayega merge sort
            else v[k++]=v2[j++];
          }

          if(i==v1.size()) {
            while(j<v2.size()) v[k++]=v2[j++];
          }

          if(j==v2.size()) {
            while(i<v1.size()) v[k++]=v1[i++];
          }

          

}
 int mergeSort( vector<int>&v){
    int n=v.size();
    if(n==1) return 0;
    int n1=n/2;
    int n2=n-(n/2);
    vector<int>v1(n1);
    vector<int>v2(n2);

     for(int i=0;i<n1;i++){
        v1[i]=v[i];
    }

    for(int i=0;i<n2;i++){
        v2[i]=v[i+n1];
    }

    mergeSort(v1);
    mergeSort(v2);
    c+=inversion(v1 , v2);
    merge(v1 , v2 , v);
    v1.clear();
    v2.clear();

    return c;
}

int main(){
    int arr[]={9,5,1,8,2,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>v(arr , arr+n);
    for(int i=0;i<n;i++){
        v[i]=arr[i];
    }

    cout<< mergeSort(v);
   

}