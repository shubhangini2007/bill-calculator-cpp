#include<iostream>
using namespace std;
int main(){
    //The data is stored in the variable 
    int items ; 
    double subtotal=0;
    cout<<"enter the number of items required:"<<endl;
    cin>>items;
    cout<<"the number of items:"<<items<<endl;
   //the loop is used to calculate the subtotal of the items 
    for(int i=1;i<=items;i++){
    double price;
    cout<<"enter the price of item"<<i<<endl;
    cin>>price;

    int quantity;
    
    cout<<"enter the quantity of item "<<i<<endl;
    cin>>quantity;
    subtotal+=price*quantity;
}
    // the discount applied in subtotal above of 1000
    double discount=0;
    if(subtotal>1000){
    discount=(subtotal/100)*10;  
    }
    else { 
    cout<<"no discount is applied"<<endl;   
   }
   double total=subtotal-discount;

   // the GST applied to the total 
   double gst =0;
   gst=(total/100)*5;
   double finalbill= gst+total;
   
   cout<<"the subtotal is:"<<subtotal<<endl;
   cout<<"the discount is:"<<discount<<endl;
   cout<<"the total is:"<<total<<endl;
   cout<<"the gst of the total bill is :"<<gst<<endl;
   cout<<"the final total is :"<<finalbill<<endl;
    return 0 ;
}