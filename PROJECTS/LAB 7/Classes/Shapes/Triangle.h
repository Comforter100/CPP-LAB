#pragma once
namespace shapes{
    class Triangle{
        private:
            double base;
            double height;

        public:
            void setBase(double newBase);
            void setHeight(double newHeight);
            double getBase();
            double getHeight();
            Triangle();
            Triangle(double newBase, double newHeight);
            ~Triangle();;

    };
}