/*
 * XREFs of sub_180489D40 @ 0x180489D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18048C3BC @ 0x18048C3BC (sub_18048C3BC.c)
 */

__int64 *__fastcall sub_180489D40(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805ECA80;
  sub_18048C3BC(lpMem[15]);
  sub_18001757C(lpMem + 14);
  sub_18001757C(lpMem + 13);
  *lpMem = (__int64)off_1805CE9B0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
