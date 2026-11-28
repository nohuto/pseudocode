/*
 * XREFs of sub_1803F1DD0 @ 0x1803F1DD0
 * Callers:
 *     sub_18007EC74 @ 0x18007EC74 (sub_18007EC74.c)
 * Callees:
 *     ceilf @ 0x180153C27 (ceilf.c)
 *     expf @ 0x180153C33 (expf.c)
 *     logf @ 0x180153C4B (logf.c)
 */

__int64 __fastcall sub_1803F1DD0(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  float v4; // xmm6_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  __int64 result; // rax

  v3 = a2[6] - a2[10];
  v4 = (float)(int)(GetTickCount() - a2[11]) / 20000.0;
  v5 = logf(2.0);
  v6 = expf(-(float)(v4 * v5));
  result = (unsigned int)(int)ceilf(v6 * (float)v3);
  a2[5] = a2[6] - result;
  return result;
}
