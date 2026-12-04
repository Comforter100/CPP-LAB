
class Rectangle{

    private:
        float length;
        float width;
    
    public:
        void setLength(float newLength);
        void setWidth(float newWidth);
        float getLength();
        float getWidth();
        float getArea();
        Rectangle();
        Rectangle(float len, float wid);
        ~Rectangle();

};