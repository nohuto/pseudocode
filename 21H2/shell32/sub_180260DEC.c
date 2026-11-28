/*
 * XREFs of sub_180260DEC @ 0x180260DEC
 * Callers:
 *     sub_180265020 @ 0x180265020 (sub_180265020.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180260DEC(LPVOID lpMem)
{
  LPVOID *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)lpMem = off_1805D7A00;
  *((_QWORD *)lpMem + 1) = off_1805D7A48;
  sub_180034C40((__int64 *)lpMem + 4);
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  v2 = (LPVOID *)*((_QWORD *)lpMem + 11);
  if ( v2 )
    sub_1800C5110(v2);
  v3 = (void *)*((_QWORD *)lpMem + 5);
  if ( v3 )
    sub_180048D20(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_180260680, 0LL);
  sub_18011498C(lpMem);
  return lpMem;
}
