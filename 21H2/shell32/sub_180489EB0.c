/*
 * XREFs of sub_180489EB0 @ 0x180489EB0
 * Callers:
 *     sub_18048C390 @ 0x18048C390 (sub_18048C390.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18048C3BC @ 0x18048C3BC (sub_18048C3BC.c)
 */

__int64 *__fastcall sub_180489EB0(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)&off_1805ECDC0;
  lpMem[1] = (__int64)off_1805ECDA0;
  v2 = lpMem[4];
  if ( v2 )
  {
    lpMem[4] = 0LL;
    sub_18048C3BC(v2);
  }
  sub_1800056F0(lpMem + 3);
  sub_18011498C(lpMem);
  return lpMem;
}
