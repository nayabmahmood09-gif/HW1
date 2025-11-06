#include <iostream>
#include <climits>
using namespace std;
void maxmin(){
int n;
cout<<"enter amount of numbers you want";
cin>>n;
int minnum=INT_MAX;
int maxnum=INT_MIN;

int arr[n];
cout<<"input "<<n<< " numbers";
for(int i=0;i<n;i++){
    cin>>arr[i];
}
for(int i=0;i<n;i++){
    if(arr[i]>maxnum){
        maxnum=arr[i];
    }
    if(arr[i]<minnum){
        minnum=arr[i];
    }
}
cout<<"maximum number is  "<<maxnum<<endl;
cout<<"minimum number is  "<<minnum<<endl;
}
int main(){
    maxmin();
}




