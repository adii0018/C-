#include<iostream>
using namespace std;
class square 
{
    public:
    int dim;
    void setdim (int d)
    {dim = d;}
    void getdim ()
    {
        cout<<"enter the dimension"<<endl;
        cin>>dim;
    }
    void displayarea()
    {
        cout<<" area of the square is::"<<dim*dim<<endl;

    }
};
int main()
{
    square s1,s2;
    s1.setdim(2);
    cout<<"the dimension of square::"<<endl;
    s1.displayarea();
    s2.getdim();
    s2.displayarea();
}