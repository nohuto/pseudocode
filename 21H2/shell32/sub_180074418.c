/*
 * XREFs of sub_180074418 @ 0x180074418
 * Callers:
 *     sub_180073FA0 @ 0x180073FA0 (sub_180073FA0.c)
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_180074418(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1800C51B0(16LL);
  *a1 = v2;
  return v2 != 0;
}
