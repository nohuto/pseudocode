/*
 * XREFs of sub_18043626C @ 0x18043626C
 * Callers:
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_18043626C(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_1800C51B0(528, 4);
  *a1 = v2;
  return v2 != 0LL;
}
