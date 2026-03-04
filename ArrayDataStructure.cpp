#include <bits/stdc++.h>
using namespace std;

#define M_PI 3.14159265358979323846
#define ll long long
constexpr char nll = '\n';

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}
template<class myType>
class mahmoudList{
    private :
        myType* list ;
        int maxSize ;
        int length ;
    public :
        mahmoudList(int size){ // constructor 
            if(size <= 0){
                cerr << "Invalid Size , must be positive number\n" ; 
                maxSize = 100 ; // initial size 
            }else{
                maxSize = size ;
            }
            length = 0 ;
            list = new myType[size] ;
            assert(list != NULL) ;
        }
        mahmoudList(const mahmoudList<myType>& otherList) { // copy constructor
            maxSize = otherList.maxSize ;
            length = otherList.length ;
            list = new myType[maxSize] ;
            for (int i = 0; i < length; i++){
                list[i] = otherList.list[i] ;
            }    
        }
        const mahmoudList<myType>& operator= (const mahmoudList<myType>& otherList) { // operator overloading
            if (this != &otherList) { // not the same object
                delete[] list ; // delete the last list , because if the size of otherList not equal the last list
                maxSize = otherList.maxSize ;
                length = otherList.length ;
                list = new myType[maxSize] ;
                for (int i = 0; i < length; i++)
                    list[i] = otherList.list[i] ;
            }
            return *this;
        }
        ~mahmoudList(){ // destructor
            delete [] list ;
        }
        int getMaxSize() const{
            return this->maxSize ;
        }
        int getLength() const{
            return this->length ;
        }
        bool isFull() const {
            return length == maxSize ;
        }
        bool isEmpty() const {
            return length == 0 ;
        }
        void clear() {
            length = 0;
        }
        void insertFront(const myType& item){
            if(isFull()){
                cerr << "The List is Full!\n";
            }
            for(int i = length; i > 0; i--){
                list[i] = list[i-1];
            }
            list[0] = item;
            length++;
        }
        void insertBack(const myType& item){
            if(isFull()){
                cerr << "The List is Full !\n" ;
            }
            else {
                list[length] = item ;
                length++ ;
            }
        }
        void removeFront(){
            if(isEmpty()){
                cerr << "The List is Empty !\n" ;
            }
            else{
                for(int i = 0  ; i < length -1 ; i++){ // shifting Left
                    list[i] = list[i+1]  ;
                }
                length-- ;
            }
        }
        void removeBack(){
            if(isEmpty()){
                cerr << "The List is Empty !\n" ;
            }
            else{
                length-- ; // similar to setter
            }
        }
        int searchElement(const myType& item) const{
            bool found = false ;
            int location = -1 ;
            if(isEmpty()){
                cerr << "The List is Empty\n" ;
            }else{
                for (location = 0 ; location < length ; location++){
                    if(list[location] == item){
                        found = true ;
                        break;
                    }
                }
            }
            return found == true ? location : -1 ;
        }
        void reSize(int size){
            if(size <= 0){
                cerr << "Invalid Size , must be positive number\n" ; 
            }else{
                myType* newList = new myType[size]; 
                int elementsCopy = (size < length) ? size : length;
                for(int i = 0; i < elementsCopy; i++){ // get the data
                    newList[i] = list[i];
                }
                delete[] list;
                list = newList;
                maxSize = size;
                length = elementsCopy;
            }
        }
        void showElements() const {
            for(int i = 0 ; i < length ; i++){
                cout << *(list + i) << "\n" ;
            }
        }
};
int main(){
    mahmoudList<int> myObject(10) ;
    myObject.insertBack(10) ;
    myObject.insertBack(20) ;
    myObject.getLength() ; // 2
    myObject.getMaxSize() ; // 10
    myObject.showElements() ; // 10 20 
    myObject.removeBack() ;
    myObject.insertFront(5) ;
    myObject.showElements() ; // 5 10
    myObject.reSize(20) ;
    myObject.getLength() ; // 2
    myObject.getMaxSize() ; // 20
    return 0;
}