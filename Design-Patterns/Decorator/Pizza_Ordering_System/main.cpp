#include <iostream>
using namespace std;

class Pizza {
      public:
            virtual string getDescription() = 0;
            virtual double cost() = 0;
            virtual ~Pizza() = default;
};

class Toppings : public Pizza {
      public:
            Pizza* basePizza;
            Toppings(Pizza* b){
                  basePizza = b;
            }
            string getDescription() = 0;
            double cost() = 0;
};

class Margharita : public Pizza{
      public:
            string getDescription() override {
                  return "Margharita";
            }

            double cost() override {
                  return 20.10;
            }
};

class VegDelight : public Pizza{
      public:
            string getDescription() override {
                  return "Veg Delight";
            }

            double cost() override {
                  return 15.17;
            }
};

class FarmHouse : public Pizza{
      public:
            string getDescription() override {
                  return "FarmHouse";
            }

            double cost() override {
                  return 18.16;
            }
};

class Cheese : public Toppings{
      public:
            Cheese(Pizza* b) : Toppings(b){}
            string getDescription() override {
                  return basePizza->getDescription() + " " + "Cheese";
            }

            double cost() override {
                  return 2.5 + basePizza->cost();
            }
};

class Olives : public Toppings{
      public:
            Olives(Pizza* b) : Toppings(b){}
            string getDescription() override {
                  return basePizza->getDescription() + " " + "Olives";
            }

            double cost() override {
                  return 1.9 + basePizza->cost();
            }
};

class Jalapenos : public Toppings{
      public:
            Jalapenos(Pizza* b) : Toppings(b){}
            string getDescription() override {
                  return basePizza->getDescription() + " " + "Jalapenos";
            }

            double cost() override {
                  return 2.3 + basePizza->cost();
            }
};

class Mushrooms : public Toppings{
      public:
            Mushrooms(Pizza* b) : Toppings(b){}
            string getDescription() override{
                  return basePizza->getDescription() + " " + "Mushrooms";
            }

            double cost() override {
                  return 1.6 + basePizza->cost();
            }
};


int main(){
      FarmHouse farmhouse;
      Cheese cheese = Cheese(&farmhouse);
      Mushrooms mushrooms = Mushrooms(&cheese);
      Pizza* order = &mushrooms;
      
      string desc = order->getDescription();
      double cost = order->cost();

      cout<<desc<<endl;
      cout<<cost<<endl;

      
      return 0;
}
