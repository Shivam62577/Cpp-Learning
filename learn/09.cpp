//classes

#include<iostream>
class Cars
{
private:
    int carSold; //can't be seen by the user or acccessed 
public:
    int cost;//can be seen and accessed by the user
};


int main()
{
    Cars car;
    car.cost = 1500000;

    std::cout<<car.cost;
    return 0;
}