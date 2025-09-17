

#include <iostream>
#include <string>
using namespace std;

class Human;

class Apple;

class Human
{
public:
    void TakeApple(Apple& apple);
   
    void EatApple(Apple &apple)
    {
      


    }
};

class Apple
{
public:
    Apple(int weight,string color)
    {
        this->weight = weight;
        this->color = color;

    }
private:
    int weight;
    string color;

    friend void Human::TakeApple(Apple& apple);

};


int main()
{
    setlocale(LC_ALL,"ru");
    Apple apple(150, "Red");

    Human human;
    human.TakeApple(apple);

    return 0;
}

void Human::TakeApple(Apple& apple)
{
    cout << " TakeApple" << "\tweigh =" << apple.weight << "\tcolor =" << apple.color << endl;
}
