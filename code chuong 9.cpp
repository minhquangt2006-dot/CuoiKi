// 9.11.2
#include <cstdio>
void run(void (*fn)()) {
	fn();
}
int main() {

	auto hello = []() { std::puts("Xin chào!"); };
	run(hello);
	auto add = [](int a, int b) { return a + b; };
	std::printf("2 + 3 = %d\n", add(2, 3));
	return 0;
}