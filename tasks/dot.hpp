#pragma once

struct Dot {
    private:
       int X, Y;
    public:
        Dot(int x, int y) ;
        void MoveDot(int x, int y);
        void Print();
        void SetX(int x);
        void SetY(int y);
        void SetCord(int x, int y);
};
