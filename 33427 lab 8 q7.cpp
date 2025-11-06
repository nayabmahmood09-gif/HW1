#include <iostream>

using namespace std;
void longestrun(){
int n;
cout<<"how many numbers to enter?"<<endl;
cin>>n;
int arr[n];
cout<<"write a sequence of numbers"<<endl;
for(int i=0;i<n;i++){
    cin>>arr[i];
    
}

int count[n]={0};
int testint;
testint=arr[0];
count[0]=1;
for(int i=1;i<n;i++){
    if (testint==arr[i]){
    count[i]=count[i-1]+1;
   
   }
    
    
else{
   count[i]=1;
   testint=arr[i];
}
}
int longestcount=count[0];
int num=arr[0];

for(int i=1;i<n;i++){
    if(count[i]>longestcount){
    longestcount=count[i];
       num=arr[i]; 
    }
}
cout<<"longest count = "<<longestcount<<"  consecutive "<<num<<"'s";


}


int main(){
    longestrun();
}
