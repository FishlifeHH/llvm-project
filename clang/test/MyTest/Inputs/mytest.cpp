// RUN: %clang_cc1 -fsyntax-only %s
__attribute__((rem)) int *a;
__attribute__((rem)) float *b;
__attribute__((rem)) static int *c;
struct Foo {
    int a;
    char b;
};

void test(__attribute__((rem)) int *param) {
    // ...
}

int main() {
    __attribute__((rem)) Foo *foo = new Foo();
    foo->a = 1;
    foo->b = 'a';
    __attribute__((rem)) Foo &foo2 = *foo;
    delete foo;
    __attribute__((rem)) static int *d = nullptr;
    return 0;
}