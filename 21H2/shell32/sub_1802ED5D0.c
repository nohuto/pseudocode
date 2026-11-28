/*
 * XREFs of sub_1802ED5D0 @ 0x1802ED5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1802ED5D0(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[3];
  lpMem[3] = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  sub_18001757C(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
