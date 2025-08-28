 #include<iostream>
 using namespace std;
int main(){
    int day;
    cout<<"enter the day "; cin>>day;
    switch (day)
    {
    case 1:
        cout<<"monday";
        break;
    case 2:
        cout<<"tuseday";
        break;
    case 3:
        cout<<"wensday";
        break;
    case 4:
        cout<<"thirsay";
        break;
    case 5:
        cout<<"friday";
        break;
    case 6:
        cout<<"satrday";
        break;
    case 7:
        cout<<"sunday";
        break;
    default:
        cout<<"invalidbreack";
        break;
    }
    return 0;
}