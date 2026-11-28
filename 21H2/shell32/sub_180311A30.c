/*
 * XREFs of sub_180311A30 @ 0x180311A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000DBA4 @ 0x18000DBA4 (sub_18000DBA4.c)
 *     sub_180012324 @ 0x180012324 (sub_180012324.c)
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 */

__int64 __fastcall sub_180311A30(__int64 a1)
{
  sub_180012324((__int64 *)(a1 + 272), 0LL);
  sub_18000DBA4(a1 - 72);
  sub_180025D84(a1 - 72);
  return sub_180428E40(a1);
}
