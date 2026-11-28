/*
 * XREFs of sub_180115EDC @ 0x180115EDC
 * Callers:
 *     sub_180115EC4 @ 0x180115EC4 (sub_180115EC4.c)
 *     sub_1801162B3 @ 0x1801162B3 (sub_1801162B3.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180115EDC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCB60, v4);
  return v5(a1, a2, a3, a4);
}
