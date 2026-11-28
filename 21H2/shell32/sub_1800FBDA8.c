/*
 * XREFs of sub_1800FBDA8 @ 0x1800FBDA8
 * Callers:
 *     sub_1800FBB88 @ 0x1800FBB88 (sub_1800FBB88.c)
 *     sub_1800FC050 @ 0x1800FC050 (sub_1800FC050.c)
 *     sub_1803BF27C @ 0x1803BF27C (sub_1803BF27C.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

_BOOL8 __fastcall sub_1800FBDA8(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180049F60(8);
  *a1 = v2;
  return v2 != 0LL;
}
