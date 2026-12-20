#include <bits/stdc++.h>
using namespace std;

class PaymentProcessor{
    public:
        virtual void pay(int amount) = 0;
        virtual ~PaymentProcessor() = default;
};

class Razorpay{
    public:
        void makePayment(int amount){
            cout << "Razorypay is processing a payment of " << amount << endl;
            cout << "Payment completed!" << endl;
        }
};

class Paypal{
    public:
        void sendPayment(int amount){
            cout << "Paypal is processing a payment of " << amount << endl;
            cout << "Payment completed!" << endl;
        }
};

class Razorpay_PaymentProcessorAdapter : public PaymentProcessor{
    private:
        Razorpay *razorpay;
    public:
        Razorpay_PaymentProcessorAdapter(Razorpay* r){
            razorpay = r;
        }
        
        void pay(int amount){
            razorpay->makePayment(amount);
        }
};

class Paypal_PaymentProcessorAdapter : public PaymentProcessor{
    private:
        Paypal *paypal;
    public:
        Paypal_PaymentProcessorAdapter(Paypal* p){
            paypal = p;
        }
        
        void pay(int amount){
            paypal->sendPayment(amount);
        }
};

void checkout(PaymentProcessor* p, int amount){
    p->pay(amount);
}

int main() {
	// your code goes here
	Razorpay r;
	Paypal p;
	
	Razorpay_PaymentProcessorAdapter razorpayAdapter(&r);
	Paypal_PaymentProcessorAdapter paypalAdapter(&p);
	
	PaymentProcessor* p1 = &razorpayAdapter;
	PaymentProcessor* p2 = &paypalAdapter;
	
	checkout(p1,20);
	checkout(p2,30);
	
	return 0;
	
    
}

