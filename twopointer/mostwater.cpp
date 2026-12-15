//Container With Most Water

#include<iostream>
using namespace std;
int main(){
    int height[] = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int n=9;
    int i;
    int left=0;
    int right=n-1;
    int maxArea=0;
    while(left<right){
        int wid=right- left;
        int h=min(height[left],height[right]);
        int area=wid*h;
         maxArea = max(maxArea, area);
        if(height[left]<height[right]){
            left++;
        }
        else{
            right--;
        }
    }
    cout<<maxArea;
}