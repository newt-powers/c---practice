#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>
#include <fstream>
#include <assert.h>
#include <stdio.h>
#include <stack>
#include <queue>
using namespace std;

//replaces text with value before compile time (macro)
#define chaos 666;

/** A point on the city map */
class Point {
    private:
        int x;
        int y;
        //assert class invariants
        // void assertInv() {
        //     assert(x>=0);
        //     assert(y>=0);
        // }
    public:
        Point() {}
        Point(int x, int y) {
            this->x = x;
            this->y = y;
            // assertInv();
        };
        ~Point() {}
        int getX() { return x; }
        int getY() { return y; }
        void setX(int x) { this->x = x; }
        void setY(int y) { this->y = y; }
        friend ostream& operator<<(ostream& out, Point& point) {
            out << point.getX() << " and " << point.getY() << endl;
            return out;
        }
};

/** A location on the city map */
class Location {
    public:
        int x;
        int y;
        Point point;
        std::string location;
        Location(Point point, std::string location) {
            this->point = point;
            this->location = location;
        };
        ~Location() {};
        // int getX() { return x; }
        // int getY() { return y; }
        // void setX(int x) { this->x = x; }
        // void setY(int y) { this->y = y; }
        std::string getLocation() { return location; }
        void setLocation(std::string location) { this->location = location; }
};

class City : public Point {
    private:
        int x;
        int y;
        string city;
        //assert class invariants
        // void assertInv() {
        //     assert(x>=0);
        //     assert(y>=0);
        // }
    public:
        City() {};
        //constructor
        City(Point point, string city) : Point(x,y), city(city) {
            // assertInv();
        };
        //destructor
        ~City() {};
        //getters and setters
        string getCity() { return city; }
        void setCity(string newCity) { city = newCity; }
        //print out cities operator function
        friend ostream& operator<<(ostream& out, City& city) {
            out << city.getX() << " " << city.getY() << " " << city.getCity() << endl;
            return out;
        }
};

class Person {
    public:
        void holler() {
            std::cout << "HEY!!!" << std::endl;
        }
};

class Car : public Person {
    public:
        void honk() {
            std::cout << "HONK HONK!!!" << std::endl;
        }
};

class Drink {
    public:
        virtual void cheers() {
            cout << "Cheers Big Ears!!!" << endl;
        }
};

class Beer : public Drink {
    public:
        void cheers() override {
            cout << "Cheers Big Ears with Beers!!!" << endl;
        }
};

//compile time polymorphism
//function overloading
//operator overlaoding
//two different ways to use operator, one in class defined
class Class1 {
    private:
        int a;
        int b;
    public:
        void print() { cout << a; }
        void print(int a, int b) { cout << a+b << endl; }
        Class1() {}
        Class1(int a, int b){
            this->a = a;
            this->b = b;
        }
        ~Class1() {}
        int getA() { return a; }
        int getB() { return b; }
        void setA(int aNum) { a = aNum; }
        void setB(int bNum) { b = bNum; }
};

//runtime polymorphism
class Base {
    public:
        virtual void printThis() { cout << 2; } 
};

class Derived : public Base {
    public:
        void printThis() override { cout << 1; }
};

//person class, name and age attributes, constructor, printInfo method, two person objects in main
class Person2 {
        private:
            //attributes
            int age;
            string name;
        public:
            //default constructor
            Person2() {};
            //constructor
            Person2(int age, string name) {
                this->age = age;
                this->name = name;
            };
            ~Person2() {};
            void printInfo(Person2 person) {
                cout << "This person's age is " << person.age << "." << endl;
                cout << "This person's name is " << person.name << "." << endl;
            }
    };

struct hello {
    string name;
    void printName() { cout << "the name is " << name << endl;}
}; // aliased

void partyAttendance(std::vector<string> attendees) {
    cout << "Here's who's attending: " << endl;
    for(int i = 0; i < attendees.size(); i++) {
        cout << attendees[i] << endl;
    }
}

//inline functions, useful for small code, expanded at compilation
inline void squared(int a, int b) {
    cout << pow(a, b) << endl;
}

//user defined data type for sequential, clean integer values, ex: 0,1,2
enum holyTrinity {
    FATHER,
    SON,
    HOLY_SPIRIT
};

enum happyTime {
    SAY = 6,
    GEX = 9
};

//enum class, for type safety, ensures no same constant names
enum class danger {
    Mininum = 1,
    Maximum = 69
};

union Apple {
    int a; //allocated memory
    char b; //then added at start
};

union Banana {
    int c[20];
    char d;
};

struct happyGirl {
    int happyLevel;
    union transGirl {
        int estradiolMg;
        int gayLevel;
    } trans;
};

void iLikeYou(int n) {
    //base case, went to end the recursion
    if(n==0) { return; }
    cout << "I like you! :3" << endl;
    //recursive call, continues repetition
    iLikeYou(n-1);
}

int main() {
    std::cout << "Hello world!" << std::endl;

    //define and test point functionality
    Point point(1, 2);
    std::cout << point.getX() << " " << point.getY() << std::endl;
    point.setX(4);
    point.setY(5);
    std::cout << point.getX() << " " << point.getY() << std::endl;

    //define and test location functionality
    Location loc(point, "marysville");
    // std::cout << "My location is (" << loc.getX() << ", " << loc.getY() << "), and my town is " << loc.getLocation() << "." << std::endl;
    cout << "the location point value is " << loc.point.getX() << endl;

    //define and test car and person functionality
    Car car;
    Person person;
    person.holler();
    car.holler();
    car.honk();

    hello hi;
    hi.name = "hi";
    hi.printName();

    int x20 = 200;
    int &ref = x20;
    cout << "the new reference value is " << ref << endl;

    Class1 object;
    object.setA(5);
    // object.a = 5;
    // object.b = 7;
    object.print();
    // object.print(a, b);

    vector<int> integers;
    integers = {5, 6, 7};
    integers[0] = 1;
    integers.push_back(2);
    integers.pop_back();
    integers.empty();
    integers.size();

    int array[3] = {5, 6, 7};

    //shared pointer
    //two pointers referencing same object
    shared_ptr<Point> point7(new Point(7,8));
    shared_ptr<Point> point9 = point7;
    cout << point7->getX();

    //unique pointer
    //two pointers same object, only one possible in use, use move(ptrName) to change
    unique_ptr<Point> point5(new Point(5, 6));
    unique_ptr<Point> point2;
    point2 = std::move(point5);

    //set up vectors
    vector<string> partyPeople = {"natasha", "keith", "aaron"};
    partyAttendance(partyPeople);
    partyPeople.push_back("jessie");
    partyPeople.insert(partyPeople.begin() + 1, "alicia");
    partyAttendance(partyPeople);

    //dynamically allocate area codes
    int numPeople;
    cout << "How many people are attending the party? ";
    cin >> numPeople;
    int *codes = new int[numPeople];
    for(int i = 0; i < numPeople; i++) {
        codes[i] = 500;
    }
    for(int i = 0; i < numPeople; i++) {
        cout << codes[i] << " ";
    }
    cout << endl;
    delete[] codes; //correct or loop through and delete codes[i]???

    //having some drinks!!!
    Drink drink;
    Drink drink2;
    drink.cheers();
    Beer beer;
    beer.cheers();
    Drink drinks[3] = {drink, drink2, beer};
    drinks[2].cheers(); //"cheers big ears" without virtual
    //why is it still showing "cheers big ears" with virtual AND override???

    //to prevent dangling pointers, delete and then assign ptr = nullptr;

    // int x = 5;
    // int &ref = x;
    // ref = 6;
    // cout << "reference value is " << ref << endl;

    //intercity drinking tour!!!
    int numCities;
    cout << "How many cities are we drinking in?! " << endl;
    cin >> numCities;
    City *cities = new City[numCities];
    for(int i = 0; i < numCities; i++) {
        Point pointEx(i, i+1);
        cout << pointEx.getX() << endl;
        cout << pointEx.getY() << endl;
        City cityEx(pointEx, "Ricksville");
        cout << cityEx.getX() << " " << cityEx.getY() << " " << cityEx.getCity() << endl;
        cities[i] = cityEx;
    }

    cout << cities[0];

    delete[] cities;

    //MEMORIZE
    // int array[3] = {3, 2, 1};
    // int n = sizeof(array)/sizeof(array[0]);
    // sort(array, array + n);
    // for(int i : array) {
    //     cout << i << endl;
    // }

    //cmath
    double roundNum = 5.5;
    cout << ceil(roundNum) << " and " << floor(roundNum) << endl;
    cout << pow(roundNum, 2) << " " << log10(roundNum) << " " << cos(roundNum) << exp(2) << endl;

    //fstream
    //open file
    fstream MyFile("file.txt");
    //write to file
    MyFile << "extra stuff!";
    //read from file
    string myText;
    getline(MyFile, myText);
    cout << myText;
    //close file
    MyFile.close();

    //lambda function, inline function definition, readable, easier
    [](int a)->int{return a-1; };

    //shallow copy vs deep copy
    //shallow copy
    // int birds = 5;
    // int *ptr = birds;
    // ptr = 5;

    //deep copy
    //copy variable vals and allocate separate memory
    //     #include <iostream>
    // using namespace std;

    //     int a[3] = {10, 20, 30};   
    //     int b[3];               

    //     for (int i = 0; i < 3; i++)
    //         b[i] = a[i];
            
    //     b[0] = 99;
    //     cout << a[0] << endl;
    //     cout << b[0] << endl;

    //practice smart pointers
    //shared_ptr shares a reference to one object
    shared_ptr<Point> newPoint(new Point(3,5));
    shared_ptr<Point> newPoint2 = newPoint;

    //unique_ptr is two pointers at one object, but you are only allowed one to "work" at once
    // Point pointPointer(1,2);
    unique_ptr<Point> pointValue(new Point(1,2));
    unique_ptr<Point> pointValue2;
    pointValue2 = std::move(pointValue);

    //weak_ptr is when you can reference shared pointer object but not change???

    //practice definition of polymorphism
    //compile time
    //function overloading
    // class myClass {
    //     public:
    //         void myFunction() { cout << "hello"; }
    //         void myFunction(int a) { cout << a; }
    // };

    //operator overloading
    // class newClass {
    //     public:
    //     int r;
    //     int i;
    //     newClass(int r, int i) : r(r), i(i) {
    //     }
    //         newClass operator<<(operator& op) {
    //             return newClass(i + op.r, i + op.i);
    //         }
    // };

    //run time, virtual, override
    //dynamic binding
    // class Base {
    // public:
    //     virtual void print() { cout << "hello world" }
    // };
    // class Derived {
    //     public:
    //     void print() override { cout << "overloaded hello world" }
    // };

    //practice definition of stack, heap, static, code/text
    //heap: dynamically allocated memory at runtime
    //stack: local variables and function calls at compile time
    //static: values and variables allocated during compile time
    //code/text: code/text in program, turned into machine code, executed

    //practice vectors
    //ALREADY DID

    //try-catch block and types of exceptions
    //SKIP, MAYBE COME BACK

    //string manipulation
    //string str = "hello ";
    //cout << str[0];
    //str.size();
    //str.length();
    //cout << str + " ";
    //str.push_back("h");
    //cout << str.pop_back;
    //str.insert(5, "C++"); //insert string at index 5
    //str.erase(5,3); //erases 3 characters ahead starting at index 5 (in this case, erases C++)
    //str.substr(0,4); //5 characters output
    //str.find("he"); //outputs the index where "he" starts or npos(???)

    //C++ interview questions

    //emanuel questions
    
    //cadence questions

    //more in algorithm

    //map and set????
    

    //exception handling
    try {
        throw 5;
    } catch(...) {
        cout << "exception handled";
    }
    try {
        throw out_of_range("out of range oof");
    } catch(exception e) {
        cout << "Error type: " << e.what() << endl;
    }
    try {
        // int arrayBunches[5] = {1, 2, 3, 4, 5};
        // arrayBunches[6];
        vector<int> v = {1, 2, 3, 4, 5};
        v.at(10);
    } catch(exception &o) {
        cout << "Caught this: " << o.what() << endl;
    }

    //inline functions
    squared(1,2);
    squared(3,4);
    squared(5,6);

    //recursion, calls itself repeatedly until condition is met
    //adds calls to the call stack in order and then executes one by one 
    //after base case met
    iLikeYou(5);

    //union, user-defined dtat ypews, holds members of diff data types
    //share same memory space, >= memory of largest member
    //changing value of one member overwrites values of others
    //find size of unions
    cout << "Size of union Apple: " << sizeof(Apple) << endl;
    cout << "Size of union Banana: " << sizeof(Banana) << endl;
    Apple apple;
    Banana banana;
    apple.a = 5;
    banana.d = 'h';
    cout << "The apple a is " << apple.a << endl;
    cout << "The banana d is " << banana.d << endl;
    //ANONYMOUS AND NESTED UNIONS
    happyGirl goodGirl;
    goodGirl.trans.gayLevel = 69420;
    cout << "The good girl's gay level is " << goodGirl.trans.gayLevel << endl;
    //anonynous is the EXACT same except skip the trans name
    //AKA happyGirl newGirl; newGirl.estradiolMg = 500;

    //enum
    holyTrinity ho = HOLY_SPIRIT;
    cout << ho << endl;
    happyTime ha = GEX;
    cout << ha << endl;
    //initalize from enum class with class keyword
    danger d = danger::Maximum;
    cout << static_cast<int>(d) << endl;

    //queue, FIFO (opposite of stack)
    //push, front, back, pop, empty, size
    queue<int> q;
    q.push(5);
    q.push(20);
    q.push(30);
    q.push(50);
    cout << "The front of the queue is " << q.front() << endl;
    cout << "The back of the queue is " << q.back() << endl;
    q.pop();
    cout << "The new front of the queue is " << q.front() << endl;
    if(!q.empty()) {
        cout << "The queue is not empty!" << endl;
    }
    cout << "The size of the queue is " << q.size() << endl;
    
    //queue pseudo traversal
    queue<int> qCopy;
    qCopy = q;
    int size = qCopy.size();
    cout << "The printed queue list is ";
    for(int i = 0; i < size; i++) {
        cout << qCopy.front() << " ";
        qCopy.pop();
    }
    cout << "\n";

    //stack, like stack of books, LIFO
    //push, top, pop, empty, size
    stack<int> stack2;
    stack2.push(1);
    stack2.push(2);
    stack2.push(3);
    stack2.push(4);
    cout << "The top of the stack is " << stack2.top() << endl;
    stack2.pop();
    cout << "The new top of the stack is " << stack2.top() << endl;
    if(!stack2.empty()) {
        cout << "The stack is not empty." << endl;
    }
    cout << "The size of the stack is " << stack2.size() << endl;
    //pseudotraversal: create stack, create copy, loop and find top, then pop, repeat
    // stack<int> copyStack(stack);
    // while(!copyStack.empty()) {
    //     cout << copyStack.top() << " " << endl;
    //     copyStack.pop();
    // }

    stack<int> doubles;
    doubles.push(5);
    doubles.push(21);
    cout << "the top of the stack is " << doubles.top() << endl;

    //8 bit array 0 to 255
    vector<double> grayscale = {0, 255, 233, 20, 135, 67, 93, 82};
    vector<int> manyNums = {5, 4, 3, 2, 1, 2, 3, 4, 5};
    sort(manyNums.begin(), manyNums.end());
    int lengthManyNums = manyNums.size();
    cout << "The length of the manyNums array is " << lengthManyNums << endl;
    sort(grayscale.begin(), grayscale.end());
    int length = grayscale.size(); //8 bits
    cout << "The length of the array is " << length << endl;
    double median = (grayscale[(length/2)-1]+grayscale[length/2])/2;
    cout << "The median of the array is " << median << endl; //should be 82+93/2 = 87.5

    Person2 person5;
    Person person3mil;

    // person5.age = 50;
    // person5.name = ""

    return 0;
}