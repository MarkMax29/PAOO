#ifndef WIDGET_H
#define WIDGET_H

class Widget 
{
private:
    int* val;//pointer  alocat dinamic

public:
    explicit Widget(int value);

    Widget(const Widget& other);

    Widget& operator=(const Widget& other); //pt atrivuirea a 2 obiecte

    ~Widget();

    void display() const;
};

#endif
