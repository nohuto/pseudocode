/*
 * XREFs of sub_1802DCE48 @ 0x1802DCE48
 * Callers:
 *     sub_1802DE2F0 @ 0x1802DE2F0 (sub_1802DE2F0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802DCE48(__int64 *lpMem)
{
  void *v2; // rcx

  *lpMem = (__int64)&off_1805DB550;
  sub_180034C40(lpMem + 7);
  v2 = (void *)lpMem[9];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    lpMem[9] = 0LL;
    sub_180054C10(0LL);
    lpMem[9] = 0LL;
  }
  sub_18011498C(lpMem);
  return lpMem;
}
