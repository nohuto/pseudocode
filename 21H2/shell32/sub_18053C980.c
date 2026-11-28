/*
 * XREFs of sub_18053C980 @ 0x18053C980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

_QWORD *__fastcall sub_18053C980(_QWORD *lpMem, char a2)
{
  LPVOID *v4; // rcx

  *lpMem = &off_1805B55E0;
  v4 = (LPVOID *)lpMem[1];
  if ( v4 )
  {
    sub_1800C5110(v4);
    lpMem[1] = 0LL;
  }
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
