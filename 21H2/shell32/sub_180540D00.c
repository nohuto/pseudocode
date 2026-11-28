/*
 * XREFs of sub_180540D00 @ 0x180540D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180540C78 @ 0x180540C78 (sub_180540C78.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_180540D00(_QWORD *lpMem, char a2)
{
  *((_DWORD *)lpMem + 29) = -1073741823;
  sub_18001757C(lpMem + 13);
  sub_180540C78(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
