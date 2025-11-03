#include<iostream>
using namespace std;
struct Product{
	char* SKU;
	char* pName;
	double unitprice;
	public: 
	void addproduct(Product* inventory, int &count){
		inventory = new Product[]; 
	}
};
int main(){
	
	return 0;
}