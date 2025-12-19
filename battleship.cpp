#include<bits/stdc++.h>
using namespace std;

int grid = 0;
class player{
    private:
    string name;
    public:
    void setName();
    void  play_with_friend();
    void 
};
void player::setName(){
    cout<<"---Enter the name of the player."<<endl;
    getline(cin,name);
}
void player:: play_with_friend(){
    cout<<"---Choose the size of Arena."<<endl;
    cout<<"---1.6x6."<<endl<<"---2.8x8."<<endl;
    if(1){
        cout<<"---You have selected 6x6 grid."<<endl;
        grid=6;
    }
    else if(2{
        cout<<"---You have selected 8x8 grid."<<endl;
        grid=8;
    }
    else{
        cout<<"---Invalid input."<<endl;
    }
}

void p

int main(){
    cout<<"-----------------Welcome to Battelship Game !!!-----------------"<<endl;
    cout<<"---Press 1 to enter the game. "<<endl;
    if(1){
        int choice;
        cout<<"-----Select any one option-----"<<endl;
        cout<<"---1. Play with Friend."<<endl;
        cout<<"---2. PLay eith Bot."<<endl;
        if(choice==1){
            player p1,p2;
            p1.setName();
            p2.setName();
            p1.play_with_friend();
        }
        else{

        }
        
    }
    return 0;
}