/*
 * XREFs of sub_1804EF0EC @ 0x1804EF0EC
 * Callers:
 *     sub_1804F0450 @ 0x1804F0450 (sub_1804F0450.c)
 *     sub_1804F1550 @ 0x1804F1550 (sub_1804F1550.c)
 *     sub_1804F4550 @ 0x1804F4550 (sub_1804F4550.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1804EF0EC(LPVOID lpMem)
{
  __int64 *v2; // rdi

  *(_QWORD *)lpMem = off_1805CF008;
  *((_DWORD *)lpMem + 12) = 1;
  _InterlockedDecrement(&dword_180703218);
  if ( (*((_BYTE *)lpMem + 40) & 2) != 0 )
  {
    v2 = (__int64 *)*((_QWORD *)lpMem + 2);
    if ( v2 != *((__int64 **)lpMem + 3) )
    {
      do
      {
        sub_18006AA60(v2);
        v2 += 2;
      }
      while ( v2 != *((__int64 **)lpMem + 3) );
      v2 = (__int64 *)*((_QWORD *)lpMem + 2);
    }
    sub_180069DF0(v2);
  }
  sub_1800056F0((__int64 *)lpMem + 1);
  sub_18011498C(lpMem);
  return lpMem;
}
