#include<iostream>
using namespace std;
class Book{
    public:
    string name;
    int price;
    int No0fPages;

    int countBooks(int price){
        if(this->price < price) return 1;
        else return 0;
    }
    bool isBookPresent(string name){
        if(this->name == name) return true;
        return false;
    }
};
int main(){
    Book book;
    book.name="HarryPotter";
    book.No0fPages = 123;
    book.price = 121;

    cout<<book.isBookPresent("HarryPotter")<<endl;
    cout<<book.countBooks(125)<<endl;

    return 0;
}