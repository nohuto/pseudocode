/*
 * XREFs of sub_1802DCEC0 @ 0x1802DCEC0
 * Callers:
 *     sub_1802DE320 @ 0x1802DE320 (sub_1802DE320.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1802DCEC0(__int64 *lpMem, char a2)
{
  lpMem[2] = (__int64)off_1805DB588;
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
