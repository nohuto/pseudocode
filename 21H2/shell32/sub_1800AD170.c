/*
 * XREFs of sub_1800AD170 @ 0x1800AD170
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800AD1D8 @ 0x1800AD1D8 (sub_1800AD1D8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1800AD170(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[12];
  lpMem[12] = 0LL;
  if ( v4 )
    sub_18011498C(v4);
  *((_DWORD *)lpMem + 23) = -1073741823;
  sub_18001757C(lpMem + 10);
  sub_1800AD1D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
