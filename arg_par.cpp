/* 1. Create a function named calculatePercentage().
2. The function should accept the marks of five subjects.
3. Each subject carries a maximum of 100 marks.
4. Calculate the total percentage.
5. Return the calculated percentage to main().
6. Display the percentage using std::cout. */

#include <iostream> 

int i;

int main(){

    std::string subjects[] = {"english" , "maths" , "science" , "geography" , "biology"};
    
    int marks[5] ;

    int total = 0 ;

    float percentage = 0 ;

    for (i = 0 ; i < 5 ; i++)
    {
        
        std::cout << "Enter the marks for the following subjects "<< '\n' << subjects[i] << ":" ;    
        std::cin >> marks[i] ;

        while ( marks[i] < 0 || marks[i] > 100)
        {
         
            std::cout << "Enter the marks out of 100 !" << '\n';
            std::cin >> marks[i];
        }
       
        total += marks[i];

    }



    
   
}