#define _HAS_STD_BYTE 0
#include <windows.h>
#include <conio.h>
#include "CTime.h"

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int getConsoleWidth() {
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi);
    return csbi.dwSize.X;
}

int main() {
    CTime startTime;
    cout << "Nhap thoi gian bat dau (hh:mm:ss): ";
    cin >> startTime;

    system("cls");
    cout << "Dong ho o goc tren ben phai man hinh. Nhan phim bat ky de ket thuc.\n\n";

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(hConsole, &cursorInfo);
    cursorInfo.bVisible = false;
    SetConsoleCursorInfo(hConsole, &cursorInfo);

    int width = getConsoleWidth();
    int posX = width - 9;

    CTime current = startTime;

    while (!_kbhit()) {
        gotoxy(posX, 0);
        cout << current;
        Sleep(1000);
        ++current;
    }

    cursorInfo.bVisible = true;
    SetConsoleCursorInfo(hConsole, &cursorInfo);
    return 0;
}
