#include <iostream>
using namespace std;

class Notification_Channel{
    public:
        virtual void notify(string recipient) = 0;
}
;
class Email_Notification : public Notification_Channel{
    public:
        void notify(string recipient_email) override {
            cout<< "Email Notification sent to: " << recipient_email << endl;
        }
};

class SMS_Notification : public Notification_Channel{
    public:
        void notify(string phone_number) override{
            cout<<"SMS Notification sent to: " << phone_number << endl;
        }
};

class Push_Notification : public Notification_Channel {
    public:
        void notify(string token) override{
            cout<<"Notification sent to Device: "<< token << endl;
        }
};

class Notification_Service{
    private:
        Notification_Channel* channel=nullptr;
    public:
        void set_notification_channel(Notification_Channel* newChannel){
            channel = newChannel;
        }

        void send_notification(string recipient){
            if(channel) channel->notify(recipient);
        }
};

int main(){
    Notification_Service service;
    
    Email_Notification email;
    SMS_Notification sms;
    Push_Notification push_notify;
    
    service.set_notification_channel(&email);
    service.send_notification("user1@email.com");

    service.set_notification_channel(&sms);
    service.send_notification("11111111");

    service.set_notification_channel(&push_notify);
    service.send_notification("device_id@1234");
    
    return 0;
}

