/*
 * XREFs of sub_1804EEFFC @ 0x1804EEFFC
 * Callers:
 *     sub_1804F12D0 @ 0x1804F12D0 (sub_1804F12D0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1804EEFFC(__int64 *lpMem)
{
  __int64 *v2; // rdi

  if ( (lpMem[5] & 2) != 0 )
  {
    v2 = (__int64 *)lpMem[2];
    if ( v2 != (__int64 *)lpMem[3] )
    {
      do
        sub_18006AA60(v2++);
      while ( v2 != (__int64 *)lpMem[3] );
      v2 = (__int64 *)lpMem[2];
    }
    sub_180069DF0(v2);
  }
  sub_1800056F0(lpMem + 1);
  sub_18011498C(lpMem);
  return lpMem;
}
