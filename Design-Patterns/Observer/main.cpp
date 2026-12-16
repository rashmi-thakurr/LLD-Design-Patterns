#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

class IObserver{
      public:
            virtual void update(const string &newVideo) = 0;
};

class ISubject{
      public:
            virtual void notifySubscribers(const string &newVideo) = 0;
            virtual void addObserver(IObserver* observer) = 0;
            virtual void removeObserver(IObserver* observer) = 0;
};


class ChannelA: public IObserver{
      public:
            void update(const string &newVideo){
                  cout<<"ChannelA notified about new Video: "<< endl;
            }
            
};

class ChannelB: public IObserver{
      public:
            void update(const string &newVideo){
                        cout<<"ChannelB notified about new Video: "<< endl;
            }
};

class ChannelC: public ISubject{  
      private:
            vector<IObserver*> observers;
      public:
            void addObserver(IObserver* newSubscriber){
                  auto it = find(observers.begin(), observers.end(), newSubscriber);
                  if (it == observers.end()) {
                         observers.push_back(newSubscriber);
                  }
                 
            }

            void removeObserver(IObserver* o){
                  auto it = find(observers.begin(), observers.end(), o);
                  if (it != observers.end()) {
                        observers.erase(it); 
                  }
            }

            void notifySubscribers(const string &newVideo){
                  for(auto o:observers){
                        o->update(newVideo);
                  }
            }

            void addVideo(const string &newVideo){
                  cout<< "New Video is Added: " << newVideo << endl;
                  notifySubscribers(newVideo);
            }
};

int main(){
      ChannelA channel_a;
      ChannelB channel_b;
      ChannelC channel_c;

      channel_c.addObserver(&channel_b);
      channel_c.addObserver(&channel_a);
      channel_c.addVideo("Video A");
      channel_c.removeObserver(&channel_a);
      channel_c.addVideo("Video B");
      
      
      return 0;
}
