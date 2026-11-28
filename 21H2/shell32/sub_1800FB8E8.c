/*
 * XREFs of sub_1800FB8E8 @ 0x1800FB8E8
 * Callers:
 *     sub_1800FB3B0 @ 0x1800FB3B0 (sub_1800FB3B0.c)
 *     sub_1800FB6AC @ 0x1800FB6AC (sub_1800FB6AC.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_1800FB8E8(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_1800C51B0(96, a2);
  *a1 = v3;
  return v3 != 0LL;
}
