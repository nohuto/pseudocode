/*
 * XREFs of sub_1800E9D4C @ 0x1800E9D4C
 * Callers:
 *     sub_18006D170 @ 0x18006D170 (sub_18006D170.c)
 * Callees:
 *     sub_180069930 @ 0x180069930 (sub_180069930.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1800E9D4C(_QWORD *lpMem)
{
  volatile signed __int32 *v2; // rcx

  *lpMem = off_1805B8750;
  lpMem[1] = off_1805B86F0;
  lpMem[2] = off_1805B86A0;
  v2 = (volatile signed __int32 *)lpMem[7];
  lpMem[7] = 0LL;
  if ( v2 )
    sub_180069930(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
