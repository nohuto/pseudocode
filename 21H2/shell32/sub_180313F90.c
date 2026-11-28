/*
 * XREFs of sub_180313F90 @ 0x180313F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020160 @ 0x180020160 (sub_180020160.c)
 *     sub_180313B08 @ 0x180313B08 (sub_180313B08.c)
 */

__int64 __fastcall sub_180313F90(HWND a1, unsigned int a2, __int64 a3, __int64 a4, int a5, volatile signed __int32 *a6)
{
  __int64 v6; // rbx

  _InterlockedIncrement(a6 + 49);
  v6 = sub_180313B08((__int64)a6, a1, a2, a3, a4);
  sub_180020160(a6);
  return v6;
}
