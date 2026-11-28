/*
 * XREFs of sub_18040B474 @ 0x18040B474
 * Callers:
 *     sub_18015C590 @ 0x18015C590 (sub_18015C590.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18040B2D4 @ 0x18040B2D4 (sub_18040B2D4.c)
 */

_QWORD *__fastcall sub_18040B474(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[15];
  lpMem[15] = 0LL;
  CoTaskMemFree(v4);
  *((_DWORD *)lpMem + 29) = -1073741823;
  sub_18040B2D4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
