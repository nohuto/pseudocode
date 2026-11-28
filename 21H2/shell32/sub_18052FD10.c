/*
 * XREFs of sub_18052FD10 @ 0x18052FD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012264 @ 0x180012264 (sub_180012264.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

_QWORD *__fastcall sub_18052FD10(_QWORD *lpMem, char a2)
{
  sub_180012264(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
