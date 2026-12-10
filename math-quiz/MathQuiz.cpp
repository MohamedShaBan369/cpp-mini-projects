#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>

using namespace std ;

enum enLevelOfQuizz {Easy = 1 , Med = 2 , Hard = 3 , MixLevel = 4} ;

enum enOperationType {Add = 1 , Sub = 2 , Mul = 3 , Div = 4 , MixType = 5} ;

struct stQuizz
{
    int NumberOfQuestion = 0 ;
    short QuestionLevel = 0 ;
    short OpType = 0 ;
    short RigthAnswers = 0;
    short WrongAnswers  = 0;
} ;

int ReadPositiveNumber (string Message , int From , int To)
{
    int Num = 0 ;
    do
    {
        cout << Message ;
        cin >> Num ;
    } while (Num < From || Num > To);
    
    return Num ;
}

int RandomNumber (int From , int To)
{
    int RandomNum = rand() % (To - From + 1) + From ;
    return RandomNum ;
}

void QuestionsLevel (stQuizz Quizz , int &Num1 , int &Num2)
{
    if(Quizz.QuestionLevel == enLevelOfQuizz::Easy)
    {
        Num1 = RandomNumber(1,10) ;
        Num2 = RandomNumber(1,10) ;
    }
    else if (Quizz.QuestionLevel == enLevelOfQuizz::Med)
    {
        Num1 = RandomNumber(11,50) ;
        Num2 = RandomNumber(11,50) ;
    }
    else if (Quizz.QuestionLevel == enLevelOfQuizz::Hard)
    {
        Num1 = RandomNumber(51,100) ;
        Num2 = RandomNumber(51,100) ;
    }
    else if (Quizz.QuestionLevel == enLevelOfQuizz::MixLevel)
    {
        Num1 = RandomNumber(1,100) ;
        Num2 = RandomNumber(1,100) ;
    }
}

char OpType (stQuizz Quizz)
{
    int Operation = Quizz.OpType ;


    if (Quizz.OpType == enOperationType::MixType)
        Operation = RandomNumber(1, 4);

    if (Operation == enOperationType::Add)
        return '+';
    else if (Operation == enOperationType::Sub)
        return '-';
    else if (Operation == enOperationType::Mul)
        return '*';
    else if (Operation == enOperationType::Div)
        return '/';

    return ' ';

}

void PrintCheckResult(int Number, int Num1, int Num2, char Oparetion, stQuizz &Quizz)
{
    if (Oparetion == '+')
    {
        if (Number == Num1 + Num2)
        {
            cout << "Right Answer :-)\n\n";
            system("color 2F");
            Quizz.RigthAnswers++;
        }
        else
        {
            cout << "Wrong Answer :-(\n";
            cout << "The Right Answer is : " << Num1 + Num2 << endl;
            system("color 4F");
            Quizz.WrongAnswers++;
        }
    }
    else if (Oparetion == '-')
    {
        if (Number == Num1 - Num2)
        {
            cout << "Right Answer :-)\n\n";
            system("color 2F");
            Quizz.RigthAnswers++;
        }
        else
        {
            cout << "Wrong Answer :-(\n";
            cout << "The Right Answer is : " << Num1 - Num2 << endl;
            system("color 4F");
            Quizz.WrongAnswers++;
        }
    }
    else if (Oparetion == '*')
    {
        if (Number == Num1 * Num2)
        {
            cout << "Right Answer :-)\n\n";
            system("color 2F");
            Quizz.RigthAnswers++;
        }
        else
        {
            cout << "Wrong Answer :-(\n";
            cout << "The Right Answer is : " << Num1 * Num2 << endl;
            system("color 4F");
            Quizz.WrongAnswers++;
        }
    }
    else if (Oparetion == '/')
    {
        if (Number == Num1 / Num2)
        {
            cout << "Right Answer :-)\n\n";
            system("color 2F");
            Quizz.RigthAnswers++;
        }
        else
        {
            cout << "Wrong Answer :-(\n";
            cout << "The Right Answer is : " << Num1 / Num2 << endl;
            system("color 4F");
            Quizz.WrongAnswers++;
        }
    }
}

void DesignOfRound (stQuizz &Quizz , int Num1 , int Num2 )
{
    int Result = 0 ;
    for (int i = 1 ; i <= Quizz.NumberOfQuestion ; i++)
    {
        char Oparetion = OpType(Quizz) ;
        cout <<"\n\nQuestion [" << i <<" / "<< Quizz.NumberOfQuestion <<"]\n\n";
        QuestionsLevel(Quizz,Num1,Num2) ;
        cout << Num1 << endl;
        cout << Num2 << " " << Oparetion << endl ;
        cout <<"__________________\n" ;
        cin >> Result ;
        PrintCheckResult(Result,Num1,Num2,Oparetion,Quizz) ;
    }
}

string GetLevelName (short LevelName)
{
    switch (LevelName)
    {
    case enLevelOfQuizz::Easy :
        return "Easy" ;
        break;
    case enLevelOfQuizz::Med :
        return "Med" ;
        break;
    case enLevelOfQuizz::Hard :
        return "Hard" ;
        break;
    case enLevelOfQuizz::MixLevel :
        return "Mix" ;
        break;
    }
    return "" ;
}

string GetOParetionType (short OpType)
{
    switch (OpType)
    {
    case enOperationType::Add:
        return "+" ;
        break;
    case enOperationType::Sub:
        return "-" ;
        break;
    case enOperationType::Mul:
        return "*" ;
        break;
    case enOperationType::Div:
        return "/" ;
        break;
    case enOperationType::MixType:
        return "Mix Oparetion" ;
        break;
    }
    return " " ;
}

char WantPlayAgain ()
{
    char PlayAgain  ;

    do
    {
        cout <<"Do you Want to Play again ? Y / N" << endl;
        cin >> PlayAgain ;
    } while (PlayAgain != 'Y' && PlayAgain != 'y' && PlayAgain != 'N' && PlayAgain != 'n');
    
    return PlayAgain ;
}

void CheckFainlResutls (stQuizz &Quizz)
{
    if (Quizz.RigthAnswers >= Quizz.WrongAnswers)
    {
        cout <<"Pass :-)\n\n" ;
        system("color 2F") ;
    }
    else 
    {
        cout <<"Fail :-(\n\n" ;
        system("color 4F") ;
    }
}

void ShowFainalResults (stQuizz &Quizz)
{
    cout <<"______________________________________________________\n\n" ;
    cout <<"  Fainl Resutls is " ;
    CheckFainlResutls(Quizz) ;
    cout <<"______________________________________________________\n\n" ;
}

void StartQuiz (stQuizz &Quizz , int Num1 , int Num2)
{
    char PlayAgain ;

    do
    {
        system("CLs") ;
        system("color 0F") ;

        Quizz.NumberOfQuestion = ReadPositiveNumber("How Many Questions do you want to answer ? " , 1 , 20) ;
        Quizz.QuestionLevel = ReadPositiveNumber("Enter Questions level [1] Esay , [2] Med , [3] Hard , [4] Mix ? " , 1 , 4) ;
        Quizz.OpType = ReadPositiveNumber("Enter Operation Type [1] Add , [2] Sub , [3] Mul , [4] Div , [5] Mix ? " , 1 , 5) ;

        Quizz.RigthAnswers = 0 ;
        Quizz.WrongAnswers = 0 ;
        DesignOfRound(Quizz,Num1,Num2) ;

        ShowFainalResults(Quizz) ;
        cout <<"Number of Questions : " << Quizz.NumberOfQuestion << endl;
        cout <<"Questions Level     : " << GetLevelName(Quizz.QuestionLevel) << endl;
        cout <<"OpType              : " << GetOParetionType(Quizz.OpType) << endl;
        cout <<"Number of Right Answers : " << Quizz.RigthAnswers << endl;
        cout <<"Number of Wrong Answers : " << Quizz.WrongAnswers << endl;
        cout <<"_______________________________________________________\n" ;

        PlayAgain =  WantPlayAgain() ;
    
    } while (PlayAgain == 'Y' || PlayAgain == 'y');
}

int main ()
{

    srand((unsigned)time(NULL)) ;

    stQuizz Quizz ;
    int Num1  = 0 ;
    int Num2  = 0 ;

    StartQuiz(Quizz , Num1 , Num2) ;


    return 0;
}
