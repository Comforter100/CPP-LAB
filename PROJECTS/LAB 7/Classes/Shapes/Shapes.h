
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
            ~Triangle();
    };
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