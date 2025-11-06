#include <iostream>
#include <cmath> 

using namespace std;
double stats(double mean,double arr[],int n){
double sum=0;
 for(int i=0;i<n;i++){
      sum+=pow(arr[i]-mean,2);
     
      
           }
    double standardeviation;
     standardeviation=sqrt(sum/(n-1));
      return standardeviation;

}
void mean(){
int R,N;
cout<<"input amount of numbers"<<endl;
cin>>N;
cout<<"enter the upper limit of range"<<endl;
cin>>R;
srand(1);
double arr[N];
for (int i=0;i<N;i++){
    arr[i]=rand() % R;
    
    cout<<arr[i]<<" ";
    
}
cout<<endl;


double sum=0;
for(int i=0;i<N;i++){
    sum+=arr[i];
}

double mean=sum/R;
cout<<"Mean= "<<mean<<endl;

cout<<"standard deviation= "<<stats (mean,arr, N);
    
}
int main(){
mean();
return 0;
}
