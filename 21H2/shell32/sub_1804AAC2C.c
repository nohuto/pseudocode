/*
 * XREFs of sub_1804AAC2C @ 0x1804AAC2C
 * Callers:
 *     sub_1804AC100 @ 0x1804AC100 (sub_1804AC100.c)
 *     sub_180576B80 @ 0x180576B80 (sub_180576B80.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

_BOOL8 __fastcall sub_1804AAC2C(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180049F60(2);
  *a1 = v2;
  return v2 != 0LL;
}
