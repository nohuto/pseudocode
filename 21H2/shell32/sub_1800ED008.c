/*
 * XREFs of sub_1800ED008 @ 0x1800ED008
 * Callers:
 *     sub_1800ECF6C @ 0x1800ECF6C (sub_1800ECF6C.c)
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_1800ED008(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_1800C51B0(40, 8);
  *a1 = v2;
  return v2 != 0LL;
}
