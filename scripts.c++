#include <iostream>
#define pi (22/7)
//question one
void dayToSecs()
{
int days=0;
std::cout<<"enter no of days\n";
std::cin>>days;
std::cout<<(days*24*60*60)<<"\n";
}

//question 2
void vSphere()
{
    double radius=0;
    std::cout<<"enter the radius of the sphere\n";
    std::cin>>radius;
   std::cout<<((4/3)*pi*(radius*radius*radius))<<"\n";

}
//question 3
void areaPerimeter()
{
    double length=0;
    std::cout<<"enter the length of the square\n";
    std::cin>>length;
   std::cout<<"area:"<<(length*length)<<"permiter:"<<(length*4)<<"\n";

}
//question 4
void upperCase()
{   char val;
    std::cout<<"enter the charachter\n";
    std::cin>>val;
    if(val>='a' && val<='z')
    {
        std::cout<<"isLower\n";
    }else if (val>='A' && val<='Z')
    {
           std::cout<<"isUpper\n";
    }

}
//question 5
void pseudoToReal()
{
    double x=0;
    double y=20;
    while(y>6)
    {
        y-=4;
        x+=(y/2);

    }
    std::cout<<x<<"\n";

}
//question 6
void arrMath()
{   int arrSize=5;
    int arr[arrSize];
    int total=0;
    for (int i=0;i<arrSize;i++)
    {
        std::cout<<"enter the "<<i+1<< "number in the array \n";
        std::cin>>arr[i];
        total+=arr[i];
    }
    std::cout<<"average:"<<(total/arrSize)<<"\n";

}


int main()
{
    dayToSecs();
    vSphere();
    areaPerimeter();
    upperCase();
    pseudoToReal();
    arrMath();

}