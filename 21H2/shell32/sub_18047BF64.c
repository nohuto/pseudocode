/*
 * XREFs of sub_18047BF64 @ 0x18047BF64
 * Callers:
 *     sub_1802D368C @ 0x1802D368C (sub_1802D368C.c)
 *     sub_1802ED564 @ 0x1802ED564 (sub_1802ED564.c)
 *     sub_180341998 @ 0x180341998 (sub_180341998.c)
 *     sub_18051EB49 @ 0x18051EB49 (sub_18051EB49.c)
 *     sub_18051EB5C @ 0x18051EB5C (sub_18051EB5C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047BF64(__int64 a1)
{
  *(_QWORD *)a1 = off_1805EBF40;
  *(_QWORD *)(a1 + 8) = off_1805EBF78;
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  *(_QWORD *)(a1 + 8) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 16));
}
