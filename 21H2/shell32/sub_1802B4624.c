/*
 * XREFs of sub_1802B4624 @ 0x1802B4624
 * Callers:
 *     sub_1802B456C @ 0x1802B456C (sub_1802B456C.c)
 *     sub_1802B524C @ 0x1802B524C (sub_1802B524C.c)
 *     sub_1803C1E00 @ 0x1803C1E00 (sub_1803C1E00.c)
 *     sub_1803C4768 @ 0x1803C4768 (sub_1803C4768.c)
 *     sub_18047F168 @ 0x18047F168 (sub_18047F168.c)
 *     sub_18047F2E0 @ 0x18047F2E0 (sub_18047F2E0.c)
 *     sub_180481970 @ 0x180481970 (sub_180481970.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_1802B4624(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_1800C51B0(8, a2);
  *a1 = v3;
  return v3 != 0LL;
}
