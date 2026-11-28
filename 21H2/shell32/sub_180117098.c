/*
 * XREFs of sub_180117098 @ 0x180117098
 * Callers:
 *     sub_18011708C @ 0x18011708C (sub_18011708C.c)
 *     sub_180117123 @ 0x180117123 (sub_180117123.c)
 *     sub_180117135 @ 0x180117135 (sub_180117135.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117098(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCDC0, v4);
  return v5(a1, a2, a3, a4);
}
