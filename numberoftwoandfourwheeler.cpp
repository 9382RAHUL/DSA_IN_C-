#include<iostream>
using namespace std;
int main(){
    int V;
    cout<<"Enter the number of vehicles"<<endl;
    cin>>V;
    int W;
    cout<<"Enter the total number of wheels"<<endl;
    cin>>W;
    cout<<"Number of two-wheelers: "<<(4*V-W)/2<<endl;
    cout<<"Number of four-wheelers: "<<V-((4*V-W)/2)<<endl;

}