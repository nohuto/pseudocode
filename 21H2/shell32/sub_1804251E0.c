/*
 * XREFs of sub_1804251E0 @ 0x1804251E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1804251E0(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = &off_1805E9528;
  v4 = (void *)lpMem[5];
  lpMem[5] = 0LL;
  CoTaskMemFree(v4);
  sub_180055200((__int64)(lpMem + 2));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
