/*
 * XREFs of sub_1802918E0 @ 0x1802918E0
 * Callers:
 *     sub_1801562D0 @ 0x1801562D0 (sub_1801562D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180291538 @ 0x180291538 (sub_180291538.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802918E0(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  sub_18001757C(lpMem + 16);
  sub_18001757C(lpMem + 15);
  v4 = (void *)lpMem[14];
  lpMem[14] = 0LL;
  CoTaskMemFree(v4);
  sub_18001757C(lpMem + 13);
  sub_180291538(lpMem + 10);
  *((_DWORD *)lpMem + 19) = -1073741823;
  sub_18001757C(lpMem + 8);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
