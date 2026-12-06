#pragma once
#include <cstdio>

class Rectangle {
private:
	double width;  // 사각형의 너비
	double height; // 사각형의 높이
	double area; // 사각형의 면적
	double perimeter; // 사각형의 둘레
		
public:	// 사각형의 너비와 높이를 설정하는 멤버 함수
	Rectangle() : width(0), height(0), area(0), perimeter(0) {
		printf("width ?: ");
		scanf_s("%lf", &width);
		printf("height ?: ");
		scanf_s("%lf", &height);
		getArea();
		getPerimeter();
	}

	// 사각형의 면적을 계산하는 멤버 함수
	void  getArea() {
		area = width * height; // 너비와 높이를 곱하여 면적 반환
	}
	// 사각형의 둘레를 계산하는 멤버 함수
	void getPerimeter() {
		perimeter = 2 * (width + height); // 너비와 높이를 더한 후 2를 곱하여 둘레 반환
	}
	// 사각형의 정보를 출력하는 멤버 함수
	void print() const {
		printf("Rectangle: width = %4.2f, height = %4.2f, area = %4.2f, perimeter = %4.2f\n",
			width, height, area, perimeter);
	}
};

