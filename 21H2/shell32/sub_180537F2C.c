/*
 * XREFs of sub_180537F2C @ 0x180537F2C
 * Callers:
 *     sub_18006E030 @ 0x18006E030 (sub_18006E030.c)
 *     sub_18015FA30 @ 0x18015FA30 (sub_18015FA30.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     ??1exception@std@@UEAA@XZ @ 0x1801E0DA4 (--1exception@std@@UEAA@XZ.c)
 *     sub_180538020 @ 0x180538020 (sub_180538020.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180537F2C(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = (__int64)off_1805BA050;
  lpMem[1] = (__int64)off_1805BA020;
  sub_180538020(lpMem);
  sub_180035558(lpMem + 4);
  v4 = (void *)lpMem[5];
  if ( v4 )
  {
    sub_180048D20(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1805380D0, 0LL);
    lpMem[5] = 0LL;
  }
  std::exception::~exception((std::exception *)(lpMem + 1));
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
