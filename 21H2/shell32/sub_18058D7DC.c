/*
 * XREFs of sub_18058D7DC @ 0x18058D7DC
 * Callers:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_1804F83D4 @ 0x1804F83D4 (sub_1804F83D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058D7DC(_DWORD *a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // eax

  v2 = 1;
  v3 = a1[6];
  if ( a2 != a1[1] || (v3 & 2) == 0 )
  {
    a1[7] |= 2u;
    v2 = 0;
    a1[1] = a2;
  }
  a1[6] = v3 | 2;
  return v2;
}
