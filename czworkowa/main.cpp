#include <iostream>

using namespace std;
/******************************************
    klasa: czworka
    opis: klasa przedstawia tablicê liczb od 0 do 9999
    i sprawdzanie czy s¹ one "czwórkowe"
    pola: liczby - tablica liczb do sprawdzenia
    autor: Karolina Œcibor
******************************************/
class czworka{
private:
    bool liczby[10000];
    void wypelnij();
public:
    bool czyCzworkowa(int n);
    czworka();
};
czworka::czworka(){
    wypelnij();
}
void czworka::wypelnij(){
    int tab[4] = {0,0,0,0};
    int k=0;
    for(int i=0;i<10000;i++){
            int j=i;
            k=0;
        while(j){
            tab[k]=j%10;
            j-=tab[k];
            j/=10;
            k++;
        }
        if(tab[0]==4||tab[1]==4||tab[2]==4||tab[3]==4)
            liczby[i] = true;
        else if ((tab[0]+tab[1]+tab[2]+tab[3])%10==4)
            liczby[i]=true;
        else{
            liczby[i]=false;
        }
    }
}
bool czworka::czyCzworkowa(int n){
    if(liczby[n] == true)
        return true;
    else return false;
}
int main()
{
    czworka c;
    cout << c.czyCzworkowa(77) <<" "<< c.czyCzworkowa(6740) <<" "<< c.czyCzworkowa(15);
    return 0;
}
