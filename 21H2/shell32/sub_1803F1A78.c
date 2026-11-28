/*
 * XREFs of sub_1803F1A78 @ 0x1803F1A78
 * Callers:
 *     sub_1803F1AAC @ 0x1803F1AAC (sub_1803F1AAC.c)
 *     sub_1803F1B50 @ 0x1803F1B50 (sub_1803F1B50.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

_BOOL8 __fastcall sub_1803F1A78(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180049F60(10);
  *a1 = v2;
  return v2 != 0LL;
}
