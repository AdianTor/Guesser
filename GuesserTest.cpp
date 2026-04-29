/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Guesser.h"

class GuesserTest : public ::testing::Test
{
	protected:
		GuesserTest(){} //constructor runs before each test
		virtual ~GuesserTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(GuesserTest, smoke_test)
{
  Guesser object("Secret");
  ASSERT_EQ( 1+1, 2 );
}

TEST(GuesserTest, one)
{
  Guesser my_guesser;
  unsigned int actual = my_guesser.distance("abcdefghijklmnop");
  ASSERT_EQ(16,actual);
}

TEST(GuesserTest, two)
{
 Guesser my_guesser;
 int actual = my_guesser.guesser("Telephone");
 ASSERT_EQ(5,actual);
}

TEST(GuesserTest, three)
{
  Guesser my_guesser;
  bool actual = my_guesser.match(" ");
  ASSERT_TRUE(actual);
}
