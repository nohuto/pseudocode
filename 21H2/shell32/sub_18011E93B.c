/*
 * XREFs of sub_18011E93B @ 0x18011E93B
 * Callers:
 *     sub_18011E92F @ 0x18011E92F (sub_18011E92F.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011E93B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&IMM32_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
