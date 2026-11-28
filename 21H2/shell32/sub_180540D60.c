/*
 * XREFs of sub_180540D60 @ 0x180540D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180540C78 @ 0x180540C78 (sub_180540C78.c)
 */

_QWORD *__fastcall sub_180540D60(_QWORD *lpMem, char a2)
{
  sub_180540C78(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
