/*
 * XREFs of sub_1800C5460 @ 0x1800C5460
 * Callers:
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_18058F544 @ 0x18058F544 (sub_18058F544.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_1800C5460(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_1800C51B0(32, 3);
  *a1 = v2;
  return v2 != 0LL;
}
