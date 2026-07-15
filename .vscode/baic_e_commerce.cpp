#include<iostream>
#include<vector>
#include<string>

using namespace std;
struct product {
    int id;
    string name;
    int price;
};
int main()
{
    vector<product> products = {
        {1 ,"Laptop", 50000},
        {2 ,"mouse", 1200},
        {3 ,"keyboard",2000},
        {4 ,"Headphone",4000}
    };
    vector<product> cart;
    int choice;
    do{
        cout<<"\n=====BASIC E-COMMERSE SYSTEM=====\n";
        cout<<"1.view product\n";
        cout<<"2.view cart\n";
        cout<<"3.add to cart\n";
        cout<<"4.checkout\n";
        cout<<"5.exit\n";

        cout<<"enter choice :";
        cin>>choice;
    
     switch(choice)
    {
    case 1:
        cout<<"available product: \n";
        for(auto p : products)
        {
            cout<< p.id << "."<<p.name<<" - Rs "<<p.price<<endl;
        }
        break;

        case 2:
        {
        int id;
        cout<< "Enter Product Id:";
        cin>>id;
        bool found = false;
        for(auto p : products)
    {
        if (p.id == id){
            cart.push_back(p);
            cout<<p.name<< "Added Successfully";
            found = true;
        }
    }
    if (!found)
    cout << "Invalid Product ID";
    break;
}

    case 3:
    {
    int total = 0;
    cout<< "your Cart :";
    if (cart.empty()) {
        cout<<" Cart is empty ";
    }
    else 
    {
        for(auto p : cart)
        {
            cout<< p.name << "- Rs "<< p.price <<endl;
        total = total + p.price;
        }
        cout<<"Total = Rs"<< total <<endl;
    }
    break;
}

    case 4:
    {
    int total = 0;
    for(auto p : cart)
    total = total + p.price;
    cout<< " Total Bill = Rs."<<total <<endl;
    cout<< " Order Placed Successfully";
    cart.clear();
    break;
}

case 5:
{
    cout<<"Thanku You for shopping";
    break;
}
    default:
    cout<<" Invalid Choice";
}

    }while(choice != 5);
    return 0;
     
}






















































































