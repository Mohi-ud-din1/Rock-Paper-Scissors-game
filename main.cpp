#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
enum ObjectType{Rock,Paper,Scissors};
bool isvalid_selection(char selection){
    switch(selection){
        case 's':
        case 'S':
        case 'R':
        case 'r':
        case 'P':
        case 'p':
        break;
        default:
        return false;
    }
    return true;
}
ObjectType retrievePlay(char selection){
    ObjectType Object;
    switch(selection){
        case 's':
        case 'S':
        Object = Scissors;
        break;
        case 'R':
        case 'r':
        Object = Rock;
        break;
        case 'p':
        case 'P':
        Object = Paper;
        
        
    }
    return Object;
}

ObjectType winnerObject(ObjectType play1, ObjectType play2){
    if((play1 == Rock && play2 == Scissors) || (play2 == Rock && play1 == Scissors )){
        return Rock;
    }else if((play1 == Rock && play2 == Paper) || (play2 == Rock && play1 == Paper)){
        return Paper;
    }else{
        return Scissors;
    }
    
}

void displayEnum(ObjectType Object){
    switch(Object){
        case Rock:
        std::cout << "Rock" << std::endl;
        break;
        case Scissors:
        std::cout << "Scissors" << std::endl;
        break;
        case Paper:
        std::cout << "Paper" << std::endl;
    }
}
void gameResutl(ObjectType play1, ObjectType play2,int &winner){
    if(play1 == play2){
        std::cout << "Both player chose same Object ";
        displayEnum(play1);
        std::cout << "It is a tie" << std::endl; 
    }else{
        ObjectType win;
        std::cout << std::endl;
        std::cout << " Player 1 select " ; 
        displayEnum(play1);
        std::cout << " Player 2 select "; 
        displayEnum(play2);
        win = winnerObject(play1,play2);
        if(play1 == win){
            winner = 1;
        }else if(play2 == win){
            winner = 2;
        }
        std::cout << std::endl;
        std::cout << "=====================================" << std::endl;
        std::cout << " Player " << winner << " win the match " << std::endl;
        std::cout << std::endl;
    }
}
void displayResults(int gameCount,int winCount1,int winCount2, int draw){
    std::cout << " Player 1 and Player 2 play game " << gameCount << " times" << std::endl;
    std::cout << " Player 1 wins the game " << winCount1 << " times" << std::endl;
    std::cout << " Player 2 wins the game " << winCount2 << " times " << std::endl;
    std::cout << " Match draw : " << draw << std::endl;
}
int main(){
    char yes;
    char selection1;
    char selection2;
    ObjectType play1;
    ObjectType play2;
    int gameCount{};
    int winCount1{};
    int winCount2{};
    int winner{0};
    int draw{};
    std::cout << "*** Welcome to Rock,Paper,Scissors game ***" << std::endl;
    std::cout << " want to Play with computer (C/c) or Play with friend (F/f) ";
    char play;
    std::cin >> play;
    if(play == 'C' || play == 'c'){
        
    srand(static_cast<unsigned int>(time(NULL)));
    
    std::vector<char> comp_values{'S','R','P'};
    char comp_selection;
   
    
    std::cout << " Press Y/y to play game ";
    std::cin >> yes;
    while( yes == 'y' || yes == 'Y'){
        int random = (rand() % 3);
         for(int i{0}; i  <= comp_values.size();++i){
        comp_selection = comp_values[random];
    }
        std::cout << std::endl;
        std::cout << " Player 1 select your Object :";
        std::cin >> selection1;
        selection2 = comp_selection;
        if(isvalid_selection(selection1) && isvalid_selection(selection2)){
            play1 = retrievePlay(selection1);
            play2 = retrievePlay(selection2);
            ++gameCount;
             gameResutl(play1,play2,winner);
            if(play1 == play2 ){
                ++draw;
            }else if(winner == 1){
                ++winCount1;
            }else if(winner == 2){
                ++winCount2;
            }
           
        }else{
            std::cout << " One of the player chose invalid choice " << std::endl;
        }
        std::cout<< " Press Y/y to play game ";
        std::cin >> yes;
        std::cout << std::endl;
        std::cout << "=========================" << std::endl;
    }
    displayResults(gameCount,winCount1,winCount2,draw);
    }else if(play == 'F' || play == 'f'){
        std::cout << " Press Y/y to play game ";
    std::cin >> yes;
    while( yes == 'y' || yes == 'Y'){
        std::cout << std::endl;
        std::cout << " Player 1 select your Object :";
        std::cin >> selection1;
        std::cout << " Player 2 select your Object :";
        std::cin >> selection2;
        if(isvalid_selection(selection1) && isvalid_selection(selection2)){
            play1 = retrievePlay(selection1);
            play2 = retrievePlay(selection2);
            ++gameCount;
             gameResutl(play1,play2,winner);
            if(play1 == play2 ){
                ++draw;
            }else if(winner == 1){
                ++winCount1;
            }else if(winner == 2){
                ++winCount2;
            }
           
        }else{
            std::cout << " One of the player chose invalid choice " << std::endl;
        }
        std::cout<< " Press Y/y to play game ";
        std::cin >> yes;
        std::cout << std::endl;
        std::cout << "=========================" << std::endl;
    }
    displayResults(gameCount,winCount1,winCount2,draw);
    }else{
        std::cout << "Invalid choice" << std::endl;
    }
    return 0;
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
}