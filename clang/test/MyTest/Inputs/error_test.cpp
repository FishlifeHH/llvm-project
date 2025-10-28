// RUN: not %clang_cc1 -fsyntax-only %s 2>&1 | FileCheck %s

// Test that 'rem' keyword cannot be applied to functions
__attribute__((rem)) int func() {  // expected-error {{'rem' only applies to pointer or reference variables}}
    return 42;
}

// Test that 'rem' keyword cannot be applied to class members
class TestClass {
    __attribute__((rem)) int member;  // expected-error {{'rem' only applies to pointer or reference variables}}
};

void test(__attribute__((rem)) int param) { // expected-error {{'rem' only applies to pointer or reference variables}}
    // ...
    __attribute__((rem)) char b = 'b'; // expected-error {{'rem' only applies to pointer or reference variables}}
}
__attribute__((rem)) int a = 1; // expected-error {{'rem' only applies to pointer or reference variables}}

