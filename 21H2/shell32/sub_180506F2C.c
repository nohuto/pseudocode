/*
 * XREFs of sub_180506F2C @ 0x180506F2C
 * Callers:
 *     sub_180507124 @ 0x180507124 (sub_180507124.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180506F2C(int *a1, _DWORD *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *a1;
  result = *a1 & 0xFF000000;
  if ( (_DWORD)result == -16777216 )
  {
    result = v2 & 0xFFFFFF;
    v2 = result | ((int)(((double)(a1[2] - 10) * 0.75 / 100.0 + 0.1) * 255.0 + 0.5) << 24);
  }
  *a2 = v2;
  return result;
}
