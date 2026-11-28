/*
 * XREFs of sub_180117547 @ 0x180117547
 * Callers:
 *     sub_18011753B @ 0x18011753B (sub_18011753B.c)
 *     sub_1801175C6 @ 0x1801175C6 (sub_1801175C6.c)
 *     sub_1801175D8 @ 0x1801175D8 (sub_1801175D8.c)
 *     sub_1801175EA @ 0x1801175EA (sub_1801175EA.c)
 *     sub_1801175FC @ 0x1801175FC (sub_1801175FC.c)
 *     sub_18011F90E @ 0x18011F90E (sub_18011F90E.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117547(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCE80, v4);
  return v5(a1, a2, a3, a4);
}
