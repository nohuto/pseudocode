/*
 * XREFs of sub_1802A0B60 @ 0x1802A0B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1802A0B60(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[3];
  lpMem[3] = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  *lpMem = &off_1805C9EB0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
