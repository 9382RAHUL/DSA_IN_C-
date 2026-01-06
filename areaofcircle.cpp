#include<iostream>
using namespace std;
float areaofcircle(float d){
float r=d/2;
float area=3.14*r*r;
return area;
}
int main(){
    float d;
    cout<<"Enter the diameter of the circle"<<endl; 
    cin>>d;
    cout<<areaofcircle(d)<<endl;
}