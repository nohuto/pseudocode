/*
 * XREFs of sub_1802F35A8 @ 0x1802F35A8
 * Callers:
 *     sub_180016EA0 @ 0x180016EA0 (sub_180016EA0.c)
 *     sub_180157E90 @ 0x180157E90 (sub_180157E90.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1802F35A8(__int64 *lpMem, char a2)
{
  lpMem[2] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
