/*
Problem Statement :-  
Suppose you have a base class Shape that has a virtual method draw(). 
You then have two derived classes, Circle and Square, each with its own implementation of draw(). 
Additionally, you have a third class ColorfulShape that should represent a Shape with color properties (e.g., setColor()),
but you want to add color functionality to both Circle and Square without modifying the existing Circle and Square classes.

How would you design this so that Circle and Square can both be "colorful" without modifying their code or duplicating 
ColorfulShape code in each derived class?explain me with the code.


ans -->

To add color functionality to both Circle and Square without modifying their code or duplicating code in each derived class, you can use a 
Decorator pattern. This pattern allows you to "decorate" or extend an object with additional functionality at runtime without modifying its structure.
*/

#include<iostream>
using namespace std;


class shape
{
  public:
   virtual  void Draw() const =0;

 virtual ~shape() = default;
    
};


class cricle:public shape
{
  public:
   
  void Draw() const override
  {
     cout<<"cricle"<<endl;
  }
    
};

class square:public shape
{
  public:
   void Draw () const override
  {
     cout<<"square "<<endl;
   
  }
};

class ColorFulShape: public shape
{
    
    private:
     unique_ptr<shape>Shape_type;
     string color;
     
     public:
     ColorFulShape(unique_ptr<shape>s, string c1):Shape_type(move(s)),color(c1){ }
     void setColor(const std::string& c) 
     {
        color = c;
    }
     void Draw () const override
     {
         cout<<"color = "<<color<<", "<< "Shape type = ";
         Shape_type->Draw();
     }
     
};

int main()
{
    unique_ptr<shape>cri= make_unique<cricle>();
    unique_ptr<shape>sq= make_unique<square>();
    
    ColorFulShape ColorFulcricle(move(cri),"red");
    ColorFulShape ColorFulSquare(move(sq),"green");
    ColorFulcricle.Draw();
    ColorFulSquare.Draw();
    
}