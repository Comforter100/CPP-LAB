#pragma once

class Polygon{
    protected:
        int mWidth;
        int mHeight;

    public:
        void SetValues(int widt, int height);
        virtual int Area() = 0;
        virtual void PrintArea() = 0;
};