/*
 * XREFs of sub_18011F42C @ 0x18011F42C
 * Callers:
 *     sub_18011F420 @ 0x18011F420 (sub_18011F420.c)
 *     sub_18011F4AB @ 0x18011F4AB (sub_18011F4AB.c)
 *     sub_18011F4BD @ 0x18011F4BD (sub_18011F4BD.c)
 *     sub_18011F4CF @ 0x18011F4CF (sub_18011F4CF.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011F42C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD840, v4);
  return v5(a1, a2, a3, a4);
}
