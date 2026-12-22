#include <unity.h>

// Proves the test setup works. Replace it with the first real test (PID math).

void setUp() {}
void tearDown() {}

void test_toolchain_runs() {
  TEST_ASSERT_EQUAL_INT(4, 2 + 2);
}

int main() {
  UNITY_BEGIN();
  RUN_TEST(test_toolchain_runs);
  return UNITY_END();
}
