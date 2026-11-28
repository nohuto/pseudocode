/*
 * XREFs of sub_18044D810 @ 0x18044D810
 * Callers:
 *     sub_1805A6620 @ 0x1805A6620 (sub_1805A6620.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_18044D810(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = off_1805BFB80;
  v2 = (void *)lpMem[4];
  if ( v2 )
    CoTaskMemFree(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
