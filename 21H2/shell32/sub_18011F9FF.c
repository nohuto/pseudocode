/*
 * XREFs of sub_18011F9FF @ 0x18011F9FF
 * Callers:
 *     sub_18011F9F3 @ 0x18011F9F3 (sub_18011F9F3.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011F9FF(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD920, v4);
  return v5(a1, a2, a3, a4);
}
