/*
 * XREFs of sub_180116720 @ 0x180116720
 * Callers:
 *     sub_180116714 @ 0x180116714 (sub_180116714.c)
 *     sub_180116C90 @ 0x180116C90 (sub_180116C90.c)
 *     sub_180116CA2 @ 0x180116CA2 (sub_180116CA2.c)
 *     sub_1801200A1 @ 0x1801200A1 (sub_1801200A1.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180116720(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCCA0, v4);
  return v5(a1, a2, a3, a4);
}
