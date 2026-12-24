// A placeholder test. It checks that 2 + 2 is 4, which only proves that the
// test setup works. Replace it with the first real test (PID math).
//
// This runs on the laptop, not on the board: `pio test -e native`

// Unity is the test library. It provides the TEST_... and UNITY_... names below.
#include <unity.h>

// Unity calls setUp() before every test and tearDown() after every test.
// They have to exist, but we have nothing to prepare or clean up, so they're empty.
void setUp() {}
void tearDown() {}

// One test is one function that takes nothing and returns nothing.
void test_toolchain_runs() {
  // The expected value goes first, the actual value second.
  // If they don't match, the test fails and Unity prints both.
  TEST_ASSERT_EQUAL_INT(4, 2 + 2);
}

// This is a normal laptop program, so it needs its own main().
int main() {
  // Start counting passes and failures.
  UNITY_BEGIN();
  // Run the test. Each new test function needs its own RUN_TEST line.
  RUN_TEST(test_toolchain_runs);
  // Print the summary and return the number of failures. 0 means all passed.
  return UNITY_END();
}
