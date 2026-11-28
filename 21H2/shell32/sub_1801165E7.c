/*
 * XREFs of sub_1801165E7 @ 0x1801165E7
 * Callers:
 *     sub_1801165DB @ 0x1801165DB (sub_1801165DB.c)
 *     sub_180116666 @ 0x180116666 (sub_180116666.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_1801165E7(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&CRYPT32_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
