/*
 * XREFs of sub_180557340 @ 0x180557340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805650A0 @ 0x1805650A0 (sub_1805650A0.c)
 */

__int64 __fastcall sub_180557340(__int64 a1, int a2)
{
  unsigned int v2; // ebx

  v2 = *(_DWORD *)(a1 + 368);
  *(_DWORD *)(a1 + 368) = v2 ^ (v2 ^ (a2 << 27)) & 0x18000000;
  return (((v2 >> 27) & 3) != a2) | (unsigned int)sub_1805650A0();
}
