#include<iostream>
using namespace std;


int main(){
    int arr[10] = {10,20,30,40,50,60,70,80,90,100};

    int low = 0 ;
    int high = 10-1;
    int mid = (low + high )/2;
    int target = 70;

while (low<=high)
{

    if(mid == target){
        cout << "target element found";
        return mid;
    }
    else if(mid > target){
        low = mid+1;
    } else{
        high = mid - 1;
    }
}
return 0 ;
}