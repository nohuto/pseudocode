/*
 * XREFs of sub_180117978 @ 0x180117978
 * Callers:
 *     sub_18011796C @ 0x18011796C (sub_18011796C.c)
 *     sub_180117D55 @ 0x180117D55 (sub_180117D55.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117978(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCF20, v4);
  return v5(a1, a2, a3, a4);
}
