/*
 * XREFs of sub_1800C7C48 @ 0x1800C7C48
 * Callers:
 *     sub_1800C7810 @ 0x1800C7810 (sub_1800C7810.c)
 *     sub_1803DBB30 @ 0x1803DBB30 (sub_1803DBB30.c)
 *     sub_1803DBCF0 @ 0x1803DBCF0 (sub_1803DBCF0.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

_BOOL8 __fastcall sub_1800C7C48(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180049F60(5);
  *a1 = v2;
  return v2 != 0LL;
}
