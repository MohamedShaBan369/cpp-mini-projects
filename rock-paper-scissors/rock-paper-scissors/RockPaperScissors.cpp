#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>

using namespace std ;

enum enChoicesInGame {Stone = 1 , Paper = 2 , Scissors = 3 , NotFound = 4} ;
enum enPlayersAndComputer {Player = 1 , Computer = 2 , Draw = 3} ;

int ReadNumber (string Message , int From , int To)
{
    int Num = 0 ;
    do
    {
        cout << Message << endl;
        cin >> Num ;
    } while (Num < From || Num > To);
    
    return Num ;
}

int RandomNum (int From , int To)
{
    int RandomNum = rand() % (To - From + 1) + From ;
    return  RandomNum ;
}

void PrintChoiceGame (int Number)
{
    switch (Number)
    {
    case 1:
        cout << "Stone" ;
        break;
    case 2 :
        cout << "Paper" ;
        break;
    case 3 :
        cout << "Scissors" ;
        break;
    }
}

enChoicesInGame ChoisePlayerAndComputer (int Number)
{
    switch (Number)
    {
    case 1:
        return enChoicesInGame::Stone ;
        break;
    case 2 :
        return enChoicesInGame::Paper ;
        break;
    case 3 :
        return enChoicesInGame::Scissors ;
        break;
    }
    return enChoicesInGame::NotFound ;
}

enPlayersAndComputer CheckWinner (int ChoiceOfPlayer , int ChoiceOfComputer)
{
    if (ChoiceOfPlayer == ChoiceOfComputer)
        return enPlayersAndComputer::Draw ;
    else if ((ChoiceOfPlayer == 2 && ChoiceOfComputer == 1) ||
            (ChoiceOfPlayer == 3 && ChoiceOfComputer == 2) ||
            (ChoiceOfPlayer == 1 && ChoiceOfComputer == 3))
        return enPlayersAndComputer::Player ;
    else 
        return enPlayersAndComputer::Computer ;

}

void PrintWinner (int ChoicePOfPlayer , int ChoiceOfComputer , enPlayersAndComputer Winner)
{
    if (Winner == enPlayersAndComputer::Player)
    {
        system("color 2F");
        cout << "\a[Player]";
    }
    else if (Winner == enPlayersAndComputer::Computer)
    {
        system("color 4F");
        cout << "\a[Computer]";
    }
    else if (Winner == enPlayersAndComputer::Draw)
    {
        system("color 6F");
        cout << "\a[No Winner]";
    }
}

void CounterOfWinner (enPlayersAndComputer Winner , int &CounterOfPlayer , int &CounteOfComputer , int &CounterOfDraw)
{
        if (Winner == enPlayersAndComputer::Player)
            CounterOfPlayer++ ;
        else if (Winner == enPlayersAndComputer::Computer)
            CounteOfComputer++ ;
        else if (Winner == enPlayersAndComputer::Draw)
            CounterOfDraw++ ;
}

void DesignOnRound (int NumberOfRound , int ChoiceOfPlayer , int ChoiceOfComputer , enPlayersAndComputer &Winner , int &CounterOfPlayer , int &CounterOfCoumputer , int &CounterOfDraw)
{
    for (int i = 1 ; i <= NumberOfRound ; i++)
    {
        cout <<"\nRound [" << i <<"] begins : \n\n" ;
        ChoiceOfPlayer = ReadNumber("Your Choice : [1]:Stone , [2]:Paper , [3]:Scissor ?" , 1 , 3) ;
        cout <<"\n_____________________ Round [" << i <<"] ________________\n" ;
        cout <<"Player1  Choice : " ;
        PrintChoiceGame(ChoiceOfPlayer) ;
        cout <<"\nComputer Choice : " ;
        ChoiceOfComputer = RandomNum(1 , 3) ;
        PrintChoiceGame(ChoiceOfComputer) ;
        Winner =  CheckWinner(ChoiceOfPlayer,ChoiceOfComputer) ;
        cout <<"\nRound Winner    : " ;
        PrintWinner(ChoiceOfPlayer,ChoiceOfComputer,Winner) ;
        CounterOfWinner(Winner, CounterOfPlayer , CounterOfCoumputer , CounterOfDraw) ;
        cout <<"\n_________________________________________________\n\n" ;
    }
}

void FinalWinner (int CounterOfPlayer , int CounterOfComputer)
{
    if (CounterOfPlayer > CounterOfComputer)
    {
        system("color 2F");
        cout <<"Player" ;
    }
    else if (CounterOfComputer > CounterOfPlayer)
    {
        system("color 4F");
        cout <<"Computer" ;
    }
    else
    {
        system("color 6F");
        cout <<"NO Winner" ;
    }
}

void DesignONGame (int NumberOfRound , int ChoiceOfPlayer , int ChoiseOfComputer , int CounterOfPlayer , int CounterOfComputer , int CounterOfDraw , enPlayersAndComputer Winner)
{

    cout <<"\n\t\t\t\t_________________________________________________________________\n\n" ;
    cout <<"\t\t\t\t\t\t\t+++ G a m e  O v e r +++ \n" ;
    cout <<"\t\t\t\t_________________________________________________________________\n\n" ;
    cout <<"\t\t\t\t___________________________[ Game Results ]_____________________________\n" ;
    cout <<"\t\t\t\tGame Rounds          : " << NumberOfRound << endl;
    cout <<"\t\t\t\tPlayer1 Won times    : " << CounterOfPlayer << endl;
    cout <<"\t\t\t\tComputer Won times   : " << CounterOfComputer << endl;
    cout <<"\t\t\t\tDrow times           : " << CounterOfDraw << endl;
    cout <<"\t\t\t\tFinal Winner         : " ;
    FinalWinner(CounterOfPlayer,CounterOfComputer) ;
    cout <<"\n\t\t\t\t_______________________________________________________________________\n" ;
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

int main ()
{
    srand((unsigned)time(NULL)) ;

    char PlayAgain ;
    do 
    {
        system("cls");
        system("color 0F"); 

        int NumberOfRound = ReadNumber("How Many Rounds 1 to 10 ?" , 1 , 10) ;
        int ChoiceOfComputer = 0 , ChoiceOfPlayer = 0;

        enPlayersAndComputer Winner = enPlayersAndComputer::Draw   ;
        int CounterOfPlayer = 0 ;
        int CounterOfComputer = 0 ;
        int CounterOfDrow = 0 ;


        DesignOnRound(NumberOfRound,ChoiceOfPlayer,ChoiceOfComputer,Winner , CounterOfPlayer , CounterOfComputer , CounterOfDrow) ;

        DesignONGame(NumberOfRound,ChoiceOfPlayer,ChoiceOfComputer,CounterOfPlayer,CounterOfComputer,CounterOfDrow,Winner) ;
    
        PlayAgain = WantPlayAgain() ;
    
    }while (PlayAgain == 'Y' || PlayAgain == 'y') ;

    

    return 0;
}
