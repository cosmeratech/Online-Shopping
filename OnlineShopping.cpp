#include <iostream>
using namespace std;
int main() {
    char startValue;
    char choiceAgain;
    float onlineShopping(void);
    startLevel:
cout<<"Please press o to start Shopping!"<<endl;
start:
cin>>startValue;
if(startValue== 'o' || startValue=='O'){
    float totalAmount=onlineShopping();
    cout<<"Total BillAmount is : "<<totalAmount<<endl;
    shopAgain:
    cout<<"Do you want to shop again, y or n ?"<<endl;
    cin>>choiceAgain;
    if(choiceAgain=='y' || choiceAgain=='Y'){
    goto startLevel;
    }
    else if(choiceAgain=='n' || choiceAgain=='N'){
        cout<<"Thankyou for Shopping!"<<endl;
    }
    else{
    cout<<"You've entered wrong value, please type again!"<<endl;
    goto shopAgain; 
    }
    }
else{
    cout<<"You've entered wrong value, please type o"<<endl;
    goto start;
}
}

float onlineShopping(){
char choice;
char item;
int quantity;
float billAmount=0;

cout<<"***** Welcome to Online Shopping *****"<<endl;
cout<<"----- Please follow the instructions! -----"<<endl;
cout<<"1. Please enter a to order Mobile Phones."<<endl;
cout<<"2. Please enter b to order Laptops."<<endl;
cout<<"3. Please enter c to order Headphones."<<endl;
cin>>choice;

// --- Mobile Phones --- //
if(choice=='a' || choice=='A'){
    mobileLevel:
cout<<"Mobile Phones"<<endl;
cout<<"(1) Apple => Price : 50000"<<endl;
cout<<"(2) Vivo => Price : 30000"<<endl;
cout<<"(3) Oppo => Price : 20000"<<endl;
cout<<"Please enter your choice : "<<endl;
cin>>item;
if(item=='1'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*50000; //qty*price
}

else if(item=='2'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*30000;  
}

else if(item=='3'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*20000;  
}

else{
    cout<<"You've entered wrong value, please type again!"<<endl;
    goto mobileLevel;
}

}

// --- Laptops --- //
else if(choice=='b' || choice=='B'){
    laptopLevel:
cout<<"Laptop Details"<<endl;
cout<<"(1) Apple => Price : 100000"<<endl;
cout<<"(2) Lenovo => Price : 80000"<<endl;
cout<<"(3) HP => Price : 50000"<<endl;
cout<<"Please enter your choice : "<<endl;
cin>>item;
if(item=='1'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*100000; //qty*price
}

else if(item=='2'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*80000;  
}

else if(item=='3'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*50000;  
}

else{
    cout<<"You've entered wrong value, please type again!"<<endl;
    goto laptopLevel;
}

}

// --- Headphones --- //
else if(choice=='c' || choice=='C'){
    headphoneLevel:
cout<<"Headphones Details"<<endl;
cout<<"(1) Apple => Price : 50000"<<endl;
cout<<"(2) Sony => Price : 20000"<<endl;
cout<<"(3) Boat => Price : 10000"<<endl;
cout<<"Please enter your choice : "<<endl;
cin>>item;
if(item=='1'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*50000; //qty*price
}

else if(item=='2'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*20000;  
}

else if(item=='3'){
    cout<<"Enter quantity"<<endl;
    cin>>quantity;
    billAmount=billAmount+quantity*10000;  
}

else{
    cout<<"You've entered wrong value, please type again!"<<endl;
    goto headphoneLevel;
}

}

return billAmount;
}