#include <iostream>
using namespace std;

class Beverage {
      public:
            virtual string getDescription() = 0;
            virtual double cost() = 0;
            virtual ~Beverage() = default;
};

class CondimentsDecorator : public Beverage {
      public:
            Beverage* wrappedObject;
            CondimentsDecorator(Beverage* b){
                  wrappedObject = b;
            }
            string getDescription() = 0;
            double cost() = 0;
};

class Espresso : public Beverage{
      public:
            string getDescription() override {
                  return "Espresso";
            }

            double cost() override {
                  return 1;
            }
};

class HouseBlend : public Beverage{
      public:
            string getDescription() override {
                  return "House Blend";
            }

            double cost() override {
                  return 1.19;
            }
};

class Decaf : public Beverage{
      public:
            string getDescription() override {
                  return "Decaf";
            }

            double cost() override {
                  return 0.88;
            }
};

class Milk : public CondimentsDecorator{
      public:
            Milk(Beverage* b) : CondimentsDecorator(b){}
            string getDescription() override {
                  return wrappedObject->getDescription() + " " + "Milk";
            }

            double cost() override {
                  return 0.2 + wrappedObject->cost();
            }
};

class Mocha : public CondimentsDecorator{
      public:
            Mocha(Beverage* b) : CondimentsDecorator(b){}
            string getDescription() override {
                  return wrappedObject->getDescription() + " " + "Mocha";
            }

            double cost() override {
                  return 0.19 + wrappedObject->cost();
            }
};

class Soy : public CondimentsDecorator{
      public:
            Soy(Beverage* b) : CondimentsDecorator(b){}
            string getDescription() override {
                  return wrappedObject->getDescription() + " " + "Soy";
            }

            double cost() override {
                  return 0.23 + wrappedObject->cost();
            }
};

class Chip : public CondimentsDecorator{
      public:
            Chip(Beverage* b) : CondimentsDecorator(b){}
            string getDescription() override{
                  return wrappedObject->getDescription() + " " + "Chip";
            }

            double cost() override {
                  return 0.16 + wrappedObject->cost();
            }
};


int main(){
      Espresso espresso;
      Milk milk = Milk(&espresso);
      Mocha mocha = Mocha(&milk);
      Beverage* order = &mocha;
      
      string desc = order->getDescription();
      double cost = order->cost();

      cout<<desc<<endl;
      cout<<cost<<endl;

      
      return 0;
}
