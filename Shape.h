#ifndef SHAPE_H
#define SHAPE_H
#include <string>
#include <memory>

class Shape {
public:
	Shape();
	virtual             ~Shape();
	virtual void        displayInfo() const;
};

class Circle :public Shape {
public:
	void               displayInfo() const override;
};

class Square :public Shape {
public:
	void               displayInfo() const override;
};





#endif