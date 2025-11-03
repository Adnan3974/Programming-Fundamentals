#include<iostream>
using namespace std;
int main()
{
	int type[5]={0,0,0,0,0};
	int price[5]={10,12,8,11,15};
	string biryani[5]={"Chicken","Mutton","Vegetable","Fish","Special"};
	int order;
	int total_orders=0;
	int revenue=0;
		cout<<"1: Chicken($10),"<<endl<<"2: Mutton($12),"<<endl<<"3: Vegetable($8),"<<endl<<"4: Fish($11),"<<endl<<"5: Special($15)"<<endl;
		cout<<"Please select order now: "<<endl;
	do{
		cout<<"Enter biryani type (1-5) or -1 to stop: ";
		cin>>order;
	    if ( (order<1 || order>5) && order!=-1){
				while(order<1 || order>5){
				
				cout<<"Invalid order, re-enter: "<<endl;
				cin  >> order;
					if(order==-1)
			{
				cout << "The order iputs have been cancelled!";
				break;
			}
				
				}
		}
		if(order==-1)
			{
				cout << "The order iputs have been cancelled!";
				break;
			}
			
	            total_orders++;
	            revenue +=price[order-1];
	       
		   if(order==1)
		   	type[0]++;     
	       else if(order==2)
		   	type[1]++;    
			 else if(order==3)
		   	type[2]++;    
		   	 else if(order==4)
		   	type[3]++;    
		   	 else if(order==5)
		   	type[4]++;    
	            
		}while ( (order>=1 || order<=5 ) && order!=-1);
		
		if ( type[5]= {0} ){
		cout<<"No biryani was sold. "<<endl;
		}
int maxbiryani = type[0];	
for(int i=0 ; i<5 ; i++){
	if(type[i]>maxbiryani){
		maxbiryani=type[i];
	}
	
}

string popularbiryani;
for(int j=0 ; j<5 ; j++){
	
		if(maxbiryani==type[j]){
			popularbiryani = biryani[j];
		}
	
}

	
	cout <<"Total Revenue:  $"<<revenue<<endl;
//	int max=0;
//    max=type[0];
//    if (type[1]>type[0])
//    max=type[1];
//    if (type[2]>type[1])
//    max=type[2];
//    max=type[3];
//    if (type[4]>type[3])
//    max=type[4];
	cout<<"Most popular biryani "<<popularbiryani<<endl;
	cout<<"total orders: "<<total_orders<<endl;
}