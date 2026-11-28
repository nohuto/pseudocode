/*
 * XREFs of sub_1803E1E80 @ 0x1803E1E80
 * Callers:
 *     sub_1803E23A0 @ 0x1803E23A0 (sub_1803E23A0.c)
 *     sub_1803E2A34 @ 0x1803E2A34 (sub_1803E2A34.c)
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_1803E1E80(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_1800C51B0(64, a2);
  *a1 = v3;
  return v3 != 0LL;
}
