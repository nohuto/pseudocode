/*
 * XREFs of sub_180115E27 @ 0x180115E27
 * Callers:
 *     sub_180115E1B @ 0x180115E1B (sub_180115E1B.c)
 *     sub_1801168A8 @ 0x1801168A8 (sub_1801168A8.c)
 *     sub_180116CEA @ 0x180116CEA (sub_180116CEA.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180115E27(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&RPCRT4_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
