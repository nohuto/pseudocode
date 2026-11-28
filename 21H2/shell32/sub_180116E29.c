/*
 * XREFs of sub_180116E29 @ 0x180116E29
 * Callers:
 *     sub_180116E1D @ 0x180116E1D (sub_180116E1D.c)
 *     sub_180116EA8 @ 0x180116EA8 (sub_180116EA8.c)
 *     sub_180116EBA @ 0x180116EBA (sub_180116EBA.c)
 *     sub_18011F84D @ 0x18011F84D (sub_18011F84D.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180116E29(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCD80, v4);
  return v5(a1, a2, a3, a4);
}
