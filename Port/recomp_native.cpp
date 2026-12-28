#if defined(__ARM_NEON) || defined(__aarch64__)
#include <arm_neon.h>
#endif
#include <cmath>
#include <cstdint>
#include <cstdio>

// Aceleración de Vectores paired-singles con ARM64 NEON para Android
extern "C" void pow_neon_ps_add(float* dst, const float* a, const float* b) {
#if defined(__ARM_NEON) || defined(__aarch64__)
    float32x4_t va = vld1q_f32(a);
    float32x4_t vb = vld1q_f32(b);
    float32x4_t res = vaddq_f32(va, vb);
    vst1q_f32(dst, res);
#else
    dst[0] = a[0] + b[0];
    dst[1] = a[1] + b[1];
    dst[2] = a[2] + b[2];
    dst[3] = a[3] + b[3];
#endif
}

extern "C" void pow_neon_ps_mul(float* dst, const float* a, const float* b) {
#if defined(__ARM_NEON) || defined(__aarch64__)
    float32x4_t va = vld1q_f32(a);
    float32x4_t vb = vld1q_f32(b);
    float32x4_t res = vmulq_f32(va, vb);
    vst1q_f32(dst, res);
#else
    dst[0] = a[0] * b[0];
    dst[1] = a[1] * b[1];
    dst[2] = a[2] * b[2];
    dst[3] = a[3] * b[3];
#endif
}

// Anulaciones nativas ARM64 para reducir carga en el despachador (0x801BDCA8, 0x8010ADD0, 0x801EFDD0)
extern "C" void func_801BDCA8_native() {
    // Reemplazo nativo ARM64 despachador
}

extern "C" void func_8010ADD0_native() {
    // Reemplazo nativo ARM64 combate
}

extern "C" void func_801EFDD0_native() {
    // Reemplazo nativo ARM64 GPU FIFO
}
