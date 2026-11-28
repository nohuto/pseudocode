/*
 * XREFs of sub_18040B510 @ 0x18040B510
 * Callers:
 *     sub_18015C5B0 @ 0x18015C5B0 (sub_18015C5B0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18040B2D4 @ 0x18040B2D4 (sub_18040B2D4.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18040B510(_QWORD *lpMem, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)lpMem[16];
  lpMem[16] = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)lpMem[15];
  lpMem[15] = 0LL;
  CoTaskMemFree(v5);
  *((_DWORD *)lpMem + 29) = -1073741823;
  sub_18040B2D4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
