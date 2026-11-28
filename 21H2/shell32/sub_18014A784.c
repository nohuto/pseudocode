/*
 * XREFs of sub_18014A784 @ 0x18014A784
 * Callers:
 *     unknown_libname_83 @ 0x18014A760 (unknown_libname_83.c)
 *     unknown_libname_84 @ 0x18014A7B8 (unknown_libname_84.c)
 * Callees:
 *     sub_1801E0634 @ 0x1801E0634 (sub_1801E0634.c)
 */

__int64 __fastcall sub_18014A784(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_1801E0634(a1, a2, 0LL);
  return a1;
}
