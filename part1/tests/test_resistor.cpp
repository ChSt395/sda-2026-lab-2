#include <gtest/gtest.h>

#include "../include/resistor.h"

TEST(ResistorTest, Name) {
    Resistor r1(100.0, "R1");
    EXPECT_EQ("R1", r1.Name());
    EXPECT_EQ(100.0, r1.Resistance());
}

TEST(ResistorTest, CalculateCurrent) {
    Resistor r1(100.0, "R1");
    EXPECT_EQ(0.05, r1.Current(5.0));
}

TEST(ResistorTest, Resistance) {
    EXPECT_THROW(Resistor(0, "R0"), std::invalid_argument);
}

TEST(ResistorTest, MaintainObjects) {
    Resistor r1(100.0, "R1");
    Resistor r2(50.0, "R2");
    EXPECT_EQ("R1", r1.Name());
    EXPECT_EQ(100.0, r1.Resistance());
    EXPECT_EQ("R2", r2.Name());
    EXPECT_EQ(50.0, r2.Resistance());
}

TEST(ResistorTest, CopyResistor) {
    Resistor original(100.0, "R1");
    Resistor copy(original);
    EXPECT_EQ(100.0, copy.Resistance());
    EXPECT_EQ("R1", copy.Name());
    copy.SetName("NewName");
    EXPECT_EQ("R1", original.Name());
    EXPECT_EQ("NewName", copy.Name());
}
