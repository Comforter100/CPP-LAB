#pragma once
namespace shapes{
    
    class Circle{
        private:
            double radius;

        public:
            void setRadius(double newRadius);
            double getRadius();
            Circle();
            Circle(double newRadius);
            ~Circle();

    };
}