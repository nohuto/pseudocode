/*
 * XREFs of sub_180350AEC @ 0x180350AEC
 * Callers:
 *     sub_180350DE0 @ 0x180350DE0 (sub_180350DE0.c)
 *     sub_180350EC0 @ 0x180350EC0 (sub_180350EC0.c)
 *     sub_1803539B8 @ 0x1803539B8 (sub_1803539B8.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_180350AEC(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_1800C51B0(32, a2);
  *a1 = v3;
  return v3 != 0LL;
}
