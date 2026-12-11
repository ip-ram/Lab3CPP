#pragma once


#include "dot.hpp"

enum struct DotVariant {
    DotFirst,
    DotSecond,
};

struct Line {
    private:
        Dot& DotFirst;
        Dot& DotSecond;
    public:
        Line(Dot& dot_first, Dot& dot_second);
        Line(int x1, int y1, int x2, int y2);
        void MoveDots(int x1, int y1, int x2, int y2);
        void MoveDot(DotVariant dot_variant, int x, int y);
        void Print();
};
