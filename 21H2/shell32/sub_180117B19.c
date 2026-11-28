/*
 * XREFs of sub_180117B19 @ 0x180117B19
 * Callers:
 *     sub_180117B0D @ 0x180117B0D (sub_180117B0D.c)
 *     sub_180117C16 @ 0x180117C16 (sub_180117C16.c)
 *     sub_180117C28 @ 0x180117C28 (sub_180117C28.c)
 *     sub_180117D1F @ 0x180117D1F (sub_180117D1F.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117B19(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCF80, v4);
  return v5(a1, a2, a3, a4);
}
