#include <iostream>
#include <windows.h>
#include <conio.h>

using namespace std;

class spanChar{
    char spanCh;
    wchar_t spanCharsWide[6]={0x00F1, 0x00E1, 0x00E9, 0x00ED, 0x00F3, 0x00FA};
public:
    spanChar(char spanCh){
        this->spanCh = spanCh;
    }

   void copyToClipboard(const wchar_t &c){
    wchar_t wc[2] = {c, 0};  // Create a wide string that includes the null terminator
    OpenClipboard(0);
    EmptyClipboard();
    HGLOBAL hg=GlobalAlloc(GMEM_MOVEABLE, sizeof(wc)); // Allocate memory for the wide string
    if (!hg){
        CloseClipboard();
        return;
    }
    memcpy(GlobalLock(hg), wc, sizeof(wc)); // Copy the wide string to memory
    GlobalUnlock(hg);
    SetClipboardData(CF_UNICODETEXT,hg);
    CloseClipboard();
    GlobalFree(hg);


}


    void copySpanChar(){
        switch (spanCh){
            case 'n':
                copyToClipboard(spanCharsWide[0]);
                cout<<"Char copied" <<endl;
                break;
            case'a':
                copyToClipboard(spanCharsWide[1]);
                cout<<"Char copied" <<endl;
                break;
            case'e':
                copyToClipboard(spanCharsWide[2]);
                cout<<"Char copied" <<endl;
                break;
            case'i':
                copyToClipboard(spanCharsWide[3]);
                cout<<"Char copied" <<endl;
                break;
            case'o':
                copyToClipboard(spanCharsWide[4]);
                cout<<"Char copied" <<endl;
                break;
            case'u':
                copyToClipboard(spanCharsWide[5]);
                cout<<"Char copied" <<endl;
                break;
            default:
                cout<<"Caracter invalido"<<endl;
        }
    }
};

int main()
{

    int menu=1;
    while(menu !=0){
        while(!kbhit()){
        cout<<"*****Dame el caracter deseado n,a,e,i,o,u*****"<<endl;
        cout<<"*****Presiona 0 para cerrar programa*****"<<endl;
        char enteredChar=getch();
        if(enteredChar=='0'){
            menu=0;
            break;
        }
        else{
        spanChar copy1(enteredChar);
        copy1.copySpanChar();

        system("cls");
        }

        }
    }
    return 0;
}


