/*
 * XREFs of sub_1801167CF @ 0x1801167CF
 * Callers:
 *     sub_1801167C3 @ 0x1801167C3 (sub_1801167C3.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_1801167CF(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&wkscli_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
