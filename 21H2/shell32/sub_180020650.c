/*
 * XREFs of sub_180020650 @ 0x180020650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall sub_180020650(_DWORD *a1, char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180069DF0(a1);
  return a1;
}
