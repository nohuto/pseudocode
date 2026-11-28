/*
 * XREFs of _anonymous_namespace_::ScaleEffectiveToRaw @ 0x1802CF168
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802CF9F0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1802CC054 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ScaleEffectiveToRaw(int *a1, int *a2, const struct tagRECT *a3)
{
  double v5; // xmm2_8
  __m128i v6; // xmm0
  __int64 result; // rax

  v5 = (double)(int)GetScaleFactorForRect(a3) / 100.0;
  v6 = _mm_cvtsi32_si128(a1[1]);
  *a1 = (int)((double)*a1 * v5);
  a1[1] = (int)(_mm_cvtepi32_pd(v6).m128d_f64[0] * v5);
  *(double *)v6.m128i_i64 = (double)a2[1] * v5;
  *a2 = (int)((double)*a2 * v5);
  result = (unsigned int)(int)*(double *)v6.m128i_i64;
  a2[1] = result;
  return result;
}
