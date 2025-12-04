#include<iostream>
using namespace std;
//simple array to store data
	int foodid[100];
	 string foodname[100];
	 int foodprice[100];
	 int foodquantity[100];
	
    int	totalFood = 0;
    
	void addFood()
	{
		cout<<"enter foo id:"<<endl;
		cin>>foodid[totalFood];
	
		cout<<"enter food name"<<endl;
		cin>>foodname[totalFood];
		
		cout<<"enter food price:"<<endl;
		cin>>foodprice[totalFood];
		
		cout<<"enter food quantity"<<endl;
		cin>>foodquantity[totalFood];
		
		totalFood++;
		cout<<"food items added sucessfull!"<<endl;
	}
	void viewFood()
	{
	cout<<"/n----hostel food menu------/n";
	for(int i=0; i<totalFood; i++)
	{
	cout<<foodid[i]<<"-"
	<<foodname[i]<<"price:"
	<<foodprice[i]<<"quantity:"
	<<foodquantity[i]<<endl;
}
  }  
  void updateFood()
  {
  	int id;
  	cout<<"enter food id to update"<<endl;
  	cin>>id;
  	for(int i=0; i<totalFood; i++)
  	{
  		if (foodid[i]==id)
  		{
  		cout<<"enter new name"<<endl;
  		cin>>foodname[i];
  		
  		cout<<"enter new price"<<endl;
  		cin>>foodprice[i];
  		
  		cout<<"enter new quantity"<<endl;
  		cin>>foodquantity[i];
  		
  		cout<<"food update successfully!"<<endl;
  		return;
	  }
  }
  cout<<"food id not found"<<endl;
}
void deletefood()
{
	int id;
	cout<<"enter food id to delete"<<endl;
	cin>>id;
	for(int i=0; i<totalFood; i++)
	{
		if(foodid[i]==id)
		{
			for(int j=0; j<totalFood; j++)
			{
				foodid[j] = foodid[j + 1];
				foodname[j] = foodname[j + 1];
				foodprice[j] = foodprice[j + 1];
				foodquantity[j] = foodquantity[j + 1];
			}
			totalFood--;
			cout<<"food deleted successfully!"<<endl;
			return;
		}
	}
	cout<<"food id not found"<<endl;
}
int main()
{
	int choice;
	while (true)
	{
		cout<<"/n---hostel food managment CRUD---/n";
		cout<<"press 1. Add food/n";
		cout<<"press 2. view food menu/n";
		cout<<"press 3. update food/n";
		cout<<"press 4. delete food/n";
		cout<<"press 5, exit/n";
		cout<<"enter your choice"<<endl;
		cin>>choice;
		
		switch(choice)
		{
			case 1:
				addFood();
				break;
				case 2:
					viewFood();
					break;
					case 3:
						updateFood();
						break;
						case 4:
							deletefood();
							break;
							case 5:
								return 0;
								default:
								cout<<"invalid choice"<<endl;
		}
	}
}
    
    
    
    
    
    
    
    
    
    
           
         
         

       
       