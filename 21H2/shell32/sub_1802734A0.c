/*
 * XREFs of sub_1802734A0 @ 0x1802734A0
 * Callers:
 *     sub_180273700 @ 0x180273700 (sub_180273700.c)
 *     DAD_DragLeave @ 0x180277A00 (DAD_DragLeave.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 */

__int64 __fastcall sub_1802734A0(__int64 a1)
{
  sub_180275F48(a1 - 8);
  sub_180034C40((__int64 *)(a1 + 152));
  return 0LL;
}
