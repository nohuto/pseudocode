/*
 * XREFs of sub_1803E82AC @ 0x1803E82AC
 * Callers:
 *     sub_1803E7FC0 @ 0x1803E7FC0 (sub_1803E7FC0.c)
 *     sub_1803E8090 @ 0x1803E8090 (sub_1803E8090.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

_BOOL8 __fastcall sub_1803E82AC(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180049F60(4);
  *a1 = v2;
  return v2 != 0LL;
}
