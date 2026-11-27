#ifndef RAR_H
#define RAR_H

struct Point {
    double x, y;
};

struct Triangle {
    Point A, B, C;
   
    double area() const;                               
    bool isValid() const;                              
    bool contains(const Point &D) const;       
    bool contains2(const Point &D) const;      
    void verifyPointLocation(const Point &D) const;    
};

double distance(const Point &A, const Point &B);
void Lab_2();                                         

#endif