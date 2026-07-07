#include <iostream>
#include <string>
    int main(){
        std::string name;
        std::string food;
        std::string cloth;
        double height;
        double age;

        std::cout<<"whats your name?\n";
        std::cin >> name;

        std::cout<<"how old are you?\n";
        std::cin >> age;

        std::cout<<"whats your favorite food?\n";
        std::cin >> food;

        std::cout<<"What is your favorite clothing item?\n";
        std::cin >> cloth;

        std::cout<<"how tall are you?\n";
        std::cin>> height;

        std::cout<<"Hello "<<name<<" you are "<<age<<" years old."<<" You are "<<height<< "cm tall. You like "<<food<<" and you like to wear "<<cloth<<"\n";
        return 0;

    }