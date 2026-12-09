#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Book{
private:
    string name;
    string author;
private:
    bool isBorrowed=false;
public:
    Book(string s1,string s2){
        name=s1;
        author=s2;
    }
    void settai(bool tai){
        isBorrowed=tai;
    }
    bool gettai(){
        if(isBorrowed){
            return false;
        }
        else{
            return true;
        }
    }
    void getBook(){
        cout<<"书名:["<<name<<"] | "<<"作者:["<<author<<"]"<<endl;
        if(isBorrowed){
            cout<<"书籍状态【已借出】"<<endl;
        }
        else{
            cout<<"书籍状态【在馆】"<<endl;
        }
    }
};
int main(){
    system("chcp 65001>nul");
    vector<Book> Bookcase;
    cout<<"欢迎使用小葵书架哦~"<<endl<<endl;
    char command;
    while(true){
        cout<<"请按需求输入：(0退出系统 1加入书架 2查看书架 3借阅书籍 4归还书籍)"<<endl;
        cin>>command;
        if(command=='1'){
            string s1,s2;
            cout<<"请输入书名："<<endl;
            cin>>s1;
            cout<<"请输入作者："<<endl;
            cin>>s2;
            Book b(s1,s2);
            Bookcase.push_back(b);
            cout<<"加入书架成功"<<endl;
        }
        else if(command=='2'){
            if(Bookcase.empty()){
                cout<<"你的书架空空如也~快去添加书籍吧~"<<endl;
            }
            else{
                for(int i=0;i<Bookcase.size();i++){
                    Bookcase[i].getBook();
                }
                cout<<"书架已到底了哟~"<<endl;
            }
        }
        else if(command=='3'){
            if(Bookcase.empty()){
                cout<<"你的书架为空，先添加书籍才能借阅哟~"<<endl;
            }
            else{
                for(int i=0;i<Bookcase.size();i++){
                    cout<<i+1<<": ";
                    Bookcase[i].getBook();
                }
                string num;
                cout<<"请选择你要借阅的书籍编号："<<endl;
                cin>>num;
                bool flag=true;
                for(int i=0;i<num.size();i++){
                    if(num[i]<'0'||num[i]>'9'){
                        flag=false;break;
                    }
                }
                if(flag){
                    if(stoi(num)<=0||stoi(num)>Bookcase.size()){
                        cout<<"你的输入不合法,请重新进行操作"<<endl;
                    }
                    else{
                        cout<<"是否确定借阅"<<endl;
                        string is;
                        cin>>is;
                        if(is=="no"){
                            continue;
                        }
                        else if(is=="yes"){
                            bool state=Bookcase[stoi(num)-1].gettai();
                            if(!state){
                                cout<<"书籍已被借出,请换一本"<<endl;
                            }
                            else{
                                Bookcase[stoi(num)-1].settai(1);
                                cout<<"借阅成功"<<endl;
                            }
                        }
                        else{
                            continue;
                        }
                    }
                }
                else{
                    cout<<"你的输入不合法,请重新进行操作"<<endl;
                    continue;
                }
            }
        }
        else if(command=='4'){
            if(Bookcase.empty()){
                cout<<"你的书架为空哦,请先添加书籍并借阅后再归还"<<endl;
            }
            else{
                for(int i=0;i<Bookcase.size();i++){
                cout<<i+1<<": ";
                Bookcase[i].getBook();
                }
                cout<<"请输入书籍对应的编号："<<endl;
                string num;
                cin>>num;
                bool flag=true;
                for(int i=0;i<num.size();i++){
                    if(num[i]<'0'||num[i]>'9'){
                        flag=false;break;
                    }
                }
                if(flag){
                    if(stoi(num)<=0||stoi(num)>Bookcase.size()){
                        cout<<"你的输入不合法,请重新进行操作"<<endl;
                    }
                    else{
                        if(Bookcase[stoi(num)-1].gettai()){
                        cout<<"这本书还在馆哦,请先借走再来归还吧！"<<endl;
                        }
                        else{
                            Bookcase[stoi(num)-1].settai(0);
                            cout<<"归还书籍成功，欢迎下次再来哦~"<<endl;
                        }
                    }
                    
                }
                else{
                    cout<<"你的输入不合法,请重新进行操作"<<endl;
                }
            }
        }
        else if(command=='0'){
            cout<<"已退出书架"<<endl;
            break;
        }
        else{
            cout<<"亲,你的输入不合法~请输入0~4之间的整数呢"<<endl;
            continue;
        }
    }
    system("pause");
    return 0;
}