/*
 * XREFs of sub_1803AA6C4 @ 0x1803AA6C4
 * Callers:
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_1803AA6C4(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_1800C51B0(536, a2);
  *a1 = v3;
  return v3 != 0LL;
}
