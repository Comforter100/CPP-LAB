#pragma once

namespace shapes{
    class Square{
        private:
            double length;
        public:
            void setLength(double newLength);
            double getLength();
            Square();
            Square(double newLength);
            ~Square();

    };
}