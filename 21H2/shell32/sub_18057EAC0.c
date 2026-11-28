/*
 * XREFs of sub_18057EAC0 @ 0x18057EAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall sub_18057EAC0(_DWORD *a1, char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180069DF0(a1);
  return a1;
}
