/*
 * XREFs of sub_1802F1140 @ 0x1802F1140
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

HLOCAL *__fastcall sub_1802F1140(HLOCAL *lpMem, char a2)
{
  *lpMem = &off_1805BDD40;
  LocalFree(lpMem[2]);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
