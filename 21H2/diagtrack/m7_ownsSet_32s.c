/*
 * XREFs of m7_ownsSet_32s @ 0x180139C08
 * Callers:
 *     m7_ippsSet_32s @ 0x180139BF0 (m7_ippsSet_32s.c)
 * Callees:
 *     m7_ownsSet_32s_M7 @ 0x18014E540 (m7_ownsSet_32s_M7.c)
 */

__int64 __fastcall m7_ownsSet_32s(int a1)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  return m7_ownsSet_32s_M7(&v2);
}
