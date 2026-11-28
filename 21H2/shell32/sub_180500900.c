/*
 * XREFs of sub_180500900 @ 0x180500900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8080 @ 0x1800B8080 (sub_1800B8080.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805008C8 @ 0x1805008C8 (sub_1805008C8.c)
 */

_QWORD *__fastcall sub_180500900(_QWORD *lpMem, char a2)
{
  LPVOID *v4; // rcx

  *lpMem = off_1805F1758;
  lpMem[1] = off_1805D9C20;
  lpMem[2] = off_1805D9CE8;
  lpMem[3] = off_1805D9CC8;
  lpMem[4] = off_1805D9C00;
  v4 = (LPVOID *)lpMem[9];
  if ( v4 )
    sub_1805008C8(v4);
  sub_1800B8080((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
