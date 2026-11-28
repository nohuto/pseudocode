/*
 * XREFs of sub_180116319 @ 0x180116319
 * Callers:
 *     sub_18011630D @ 0x18011630D (sub_18011630D.c)
 *     sub_1801167B1 @ 0x1801167B1 (sub_1801167B1.c)
 *     sub_18011684E @ 0x18011684E (sub_18011684E.c)
 *     sub_180116860 @ 0x180116860 (sub_180116860.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180116319(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCC00, v4);
  return v5(a1, a2, a3, a4);
}
