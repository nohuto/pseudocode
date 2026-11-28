/*
 * XREFs of sub_180084864 @ 0x180084864
 * Callers:
 *     sub_18007F3F8 @ 0x18007F3F8 (sub_18007F3F8.c)
 *     sub_180084760 @ 0x180084760 (sub_180084760.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_180084864(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1800C51B0(560LL);
  *a1 = v2;
  return v2 != 0;
}
