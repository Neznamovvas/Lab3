#include <gtest/gtest.h>
#include "../include/figure.h"
#include "../include/pentagon.h"
#include "../include/hexagon.h"
#include "../include/octagon.h"
#include <sstream>
#include <cmath>


TEST(FigureTest, GeometricCenter) {
    Pentagon pentagon;
    std::istringstream input("1 1 2 2 3 3 4 4 5 5");
    input >> pentagon;
    
    auto center = pentagon.geometricCenter();
    EXPECT_DOUBLE_EQ(center.first, 3.0);
    EXPECT_DOUBLE_EQ(center.second, 3.0);
}



TEST(FigureTest, EqualityOperator) {
    Pentagon p1, p2;
    std::istringstream input1("0 0 1 0 1 1 0 1 0.5 0.5");
    std::istringstream input2("0 0 1 0 1 1 0 1 0.5 0.5");
    
    input1 >> p1;
    input2 >> p2;
    
    EXPECT_TRUE(p1 == p2);
}


TEST(FigureTest, InequalityOperator) {
    Pentagon p1, p2;
    std::istringstream input1("0 0 1 0 1 1 0 1 0.5 0.5");
    std::istringstream input2("0 0 2 0 2 2 0 2 1 1");
    
    input1 >> p1;
    input2 >> p2;
    
    EXPECT_FALSE(p1 == p2);
}


TEST(FigureTest, AssignmentOperator) {
    Pentagon p1, p2;
    std::istringstream input("0 0 1 0 1 1 0 1 0.5 0.5");
    input >> p1;
    
    p2 = p1;
    
    EXPECT_TRUE(p1 == p2);
}


TEST(FigureTest, MoveAssignment) {
    Pentagon p1;
    std::istringstream input("0 0 1 0 1 1 0 1 0.5 0.5");
    input >> p1;
    
    Pentagon p2 = std::move(p1);

    EXPECT_NO_THROW(p2.area());
}


TEST(FigureTest, DoubleConversion) {
    Pentagon pentagon;
    std::istringstream input("0 0 1 0 1 1 0 1 0.5 0.5");
    input >> pentagon;
    
    double area = static_cast<double>(pentagon);
    EXPECT_GT(area, 0.0);
}



TEST(FigureTest, OutputStream) {
    Pentagon pentagon;
    std::istringstream input("0 0 1 0 1 1 0 1 0.5 0.5");
    input >> pentagon;
    
    std::ostringstream output;
    output << pentagon;
    
    EXPECT_FALSE(output.str().empty());
    EXPECT_NE(output.str().find("Pentagon"), std::string::npos);
}


TEST(FigureTest, DifferentTypes) {
    Pentagon pentagon;
    Hexagon hexagon;
    
    std::istringstream input1("0 0 1 0 1 1 0 1 0.5 0.5");
    std::istringstream input2("0 0 1 0 1 1 0 1 0.5 0.5 0.2 0.2");
    
    input1 >> pentagon;
    input2 >> hexagon;

    EXPECT_FALSE(pentagon == hexagon);
}

TEST(PentagonTest, RegularPentagonArea) {
    Pentagon pentagon;
    std::istringstream input(
        "0 1 "  
        "0.951 0.309 " 
        "0.588 -0.809 " 
        "-0.588 -0.809 " 
        "-0.951 0.309"   
    );
    input >> pentagon;
    
    double area = pentagon.area();
    EXPECT_NEAR(area, 2.378, 0.1);
}


TEST(HexagonTest, RegularHexagonArea) {
    Hexagon hexagon;
    std::istringstream input(
        "1 0 "
        "0.5 0.866 "
        "-0.5 0.866 "
        "-1 0 "
        "-0.5 -0.866 "
        "0.5 -0.866"
    );
    input >> hexagon;
    
    double area = hexagon.area();
    EXPECT_NEAR(area, 2.598, 0.1);
}


TEST(OctagonTest, RegularOctagonArea) {
    Octagon octagon;
    std::istringstream input(
        "1 0 "
        "0.707 0.707 "
        "0 1 "
        "-0.707 0.707 "
        "-1 0 "
        "-0.707 -0.707 "
        "0 -1 "
        "0.707 -0.707"
    );
    input >> octagon;
    
    double area = octagon.area();
    EXPECT_NEAR(area, 2.828, 0.1);
}


TEST(FigureTest, EmptyFigure) {
    Pentagon pentagon;
    
    auto center = pentagon.geometricCenter();
    EXPECT_DOUBLE_EQ(center.first, 0.0);
    EXPECT_DOUBLE_EQ(center.second, 0.0);
    
    double area = pentagon.area();
    EXPECT_DOUBLE_EQ(area, 0.0);
}


TEST(FigureTest, CopyConstructor) {
    Pentagon original;
    std::istringstream input("0 0 1 0 1 1 0 1 0.5 0.5");
    input >> original;
    
    Pentagon copy(original);
    EXPECT_TRUE(original == copy);
}

TEST(FigureTest, MoveConstructor) {
    Pentagon original;
    std::istringstream input("0 0 1 0 1 1 0 1 0.5 0.5");
    input >> original;
    
    Pentagon moved(std::move(original));
    EXPECT_GT(moved.area(), 0.0);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}