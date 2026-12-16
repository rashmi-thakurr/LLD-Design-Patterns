#include <iostream>
using namespace std;
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>

class ISubject;
class ISubscriber;

class ISubscriber{
      public:
            virtual void update(ISubject* s, int price) = 0;
            virtual ~ISubscriber() = default;
};

class ISubject{
      public:
            virtual string get_name() = 0;
            virtual void addSubscriber(ISubscriber* s) = 0;
            virtual void removeSubscriber(ISubscriber* s) = 0;
            virtual void notifySubscribers() = 0;
            virtual ~ISubject() = default;
};

class Stock : public ISubject{
      private:
            string name;
            int price;
            vector<ISubscriber*> subscribers;
      public:
            string get_name() override{
                  return name;
            }

            void set_name(string n){
                  name = n;
            }

            void addSubscriber(ISubscriber* s) override {
                  if(!s) return;
                  auto it = find(subscribers.begin(),subscribers.end(),s);
                  if(it == subscribers.end()){
                        subscribers.push_back(s);
                  }
            }

            void removeSubscriber(ISubscriber* s) override {
                  if(!s) return;
                  auto it = find(subscribers.begin(),subscribers.end(),s);
                  if(it != subscribers.end()){
                        subscribers.erase(it);
                  }
            }

            void notifySubscribers() override {
                  for(auto subscriber: subscribers){
                        subscriber->update(this, price);
                  }
            }

            void update_price(int new_price){
                  price = new_price;
                  notifySubscribers();
            }
            
};


class Investor : public ISubscriber{
      private:
            string name;
            unordered_map<ISubject*,int> stocks;
      public:
            void update(ISubject* s, int price) override {
                  stocks[s] = price;
                  cout<<"Investor: " << name << " notified about stock " << s->get_name() << " updated price."<< endl;
            }

            void set_name(string n){
                  name = n;
            }

      
            
};

int main(){
      Investor A;
      A.set_name("A");
      Investor B;
      B.set_name("B");

      Stock Google;
      Stock Microsoft;

      Google.set_name("Google");
      Microsoft.set_name("Microsoft");

      Google.addSubscriber(&A);
      Microsoft.addSubscriber(&B);

      Google.update_price(1000);
      Microsoft.update_price(1000);

      Google.removeSubscriber(&A);

      Investor C;
      C.set_name("C");

      Google.addSubscriber(&C);
      Microsoft.addSubscriber(&C);

      Google.update_price(1500);
      Microsoft.update_price(1080);

      return 0;
}
