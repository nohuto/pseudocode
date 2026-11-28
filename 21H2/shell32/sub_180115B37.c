/*
 * XREFs of sub_180115B37 @ 0x180115B37
 * Callers:
 *     sub_180115B2B @ 0x180115B2B (sub_180115B2B.c)
 *     sub_180116678 @ 0x180116678 (sub_180116678.c)
 *     sub_18011668A @ 0x18011668A (sub_18011668A.c)
 *     sub_180116CC6 @ 0x180116CC6 (sub_180116CC6.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180115B37(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&USERENV_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
