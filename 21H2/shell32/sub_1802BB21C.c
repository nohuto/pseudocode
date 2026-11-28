/*
 * XREFs of sub_1802BB21C @ 0x1802BB21C
 * Callers:
 *     sub_1802DF428 @ 0x1802DF428 (sub_1802DF428.c)
 *     sub_1804B4140 @ 0x1804B4140 (sub_1804B4140.c)
 *     sub_1804B4180 @ 0x1804B4180 (sub_1804B4180.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

_BOOL8 __fastcall sub_1802BB21C(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180049F60(1);
  *a1 = v2;
  return v2 != 0LL;
}
