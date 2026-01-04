//2.2 src/main 
#include <stdint.h>
#if defined(NATIVE_TARGET)
#include <cstdio>
#endif
static inline void tiny_delay(volatile uint32_t cycles) {
	while (cycles--) { __asm volatile("nop"); }
}
int main() {
#if defined(NATIVE_TARGET)
	std::printf("Xin chào mọi người! (Chapter 4 setup OK)\n");
	return 0;
#elif defined(EMBEDDED_TARGET)
	static volatile uint32_t HEARTBEAT = 0;
	for (;;) {
		41
			HEARTBEAT ^= 1u;
		tiny_delay(1000000);
	}
#endif
}