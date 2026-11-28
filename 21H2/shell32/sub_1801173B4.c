/*
 * XREFs of sub_1801173B4 @ 0x1801173B4
 * Callers:
 *     sub_1801173A8 @ 0x1801173A8 (sub_1801173A8.c)
 *     sub_180117433 @ 0x180117433 (sub_180117433.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_1801173B4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCE40, v4);
  return v5(a1, a2, a3, a4);
}
