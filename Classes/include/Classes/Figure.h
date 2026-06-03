#pragma once

#include <cstdint>
namespace classes
{
// student code begin
enum class FigureType : uint8_t
{
    SQUARE = 0,
    RECTANGLE = 1,
    TRIANGLE = 2,
    UNKNOWN = 255
};

class Figure
{
public:
    Figure() = default;
    virtual ~Figure() = default;
    Figure(const Figure &) = default;
    Figure &operator=(const Figure &) = default;

    Figure(Figure &&) = default;
    Figure &operator=(Figure &&) = default;

    virtual double area() const = 0;
    virtual FigureType type() const = 0;
};

class Square : public Figure
{
private:
    double side_;

public:
    explicit Square(double side = 0.0) : side_(side) {}
    double area() const override { return side_ * side_; }
    FigureType type() const override { return FigureType::SQUARE; }
};

class Rectangle : public Figure
{
private:
    double side1_;
    double side2_;

public:
    explicit Rectangle(double side1 = 0.0, double side2 = 0.0) : side1_(side1), side2_(side2) {}
    double area() const override { return side1_ * side2_; }
    FigureType type() const override { return FigureType::RECTANGLE; }
};

class Triangle : public Figure
{
private:
    double base_;
    double height_;

public:
    explicit Triangle(double base = 0.0, double height = 0.0) : base_(base), height_(height) {}
    double area() const override { return (base_ * height_) / 2; }
    FigureType type() const override { return FigureType::TRIANGLE; }
};
// student code end

}  // namespace classes
