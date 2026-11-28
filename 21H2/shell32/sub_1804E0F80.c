/*
 * XREFs of sub_1804E0F80 @ 0x1804E0F80
 * Callers:
 *     sub_1804E2BE0 @ 0x1804E2BE0 (sub_1804E2BE0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1804E0F80(__int64 *lpMem, char a2)
{
  sub_180006170(lpMem + 4);
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
