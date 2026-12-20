#include <bits/stdc++.h>
using namespace std;

class DVDPlayer{
    public:
        void on(){
            cout << "DVDPlayer turned on!" << endl;
        }
        
        void play(string movie){
            cout <<"Playing " << movie << endl;
        }
        
        void off(){
            cout << "DVD Player turned off" << endl;
        }
};

class Projector{
    public:
    
        void on(){
            cout << "Porjector turned on!" << endl;
        }
        
        void off(){
            cout << "Projector turned off" << endl;
        }
    
};

class SoundSystems{
    public:
        void on(){
            cout << "SoundSystems turned on!" << endl;
        }
        
        void setVolume(int level){
            cout << "Volume level is "<< level << endl;
        }
        
        void off(){
            cout << "SoundSystems turned off" << endl;
        }
    
};

class Lights{
    public:
    
        void on(){
            cout << "Lights turned on" << endl;
        }
        
        void dim(int level){
            cout << "Lights dimmed to " << level << endl;
        }
        
};

class HomeTheaterFacade{
    private:
        DVDPlayer* dvdplayer;
        Projector* projector;
        SoundSystems* soundsystems;
        Lights* lights;
        
    public:
        HomeTheaterFacade(DVDPlayer* d, Projector* p, SoundSystems* s, Lights* l){
            dvdplayer = d;
            projector = p;
            soundsystems = s;
            lights = l;
        }
        
        void watchMovie(string movie){
            lights->on();
            lights->dim(2);
            projector->on();
            soundsystems->on();
            soundsystems->setVolume(10);
            dvdplayer->on();
            dvdplayer->play(movie);
        }
        
        void endMovie(){
            dvdplayer->off();
            soundsystems->off();
            projector->off();
            lights->on();
        }
};

int main() {
	// your code goes here
	DVDPlayer d;
	Projector p;
	SoundSystems s;
	Lights l;
	
	HomeTheaterFacade hometheater(&d, &p, &s, &l);
	
	hometheater.watchMovie("Inception");
	hometheater.endMovie();

}

