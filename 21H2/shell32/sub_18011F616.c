/*
 * XREFs of sub_18011F616 @ 0x18011F616
 * Callers:
 *     sub_18011F60A @ 0x18011F60A (sub_18011F60A.c)
 *     sub_18011F695 @ 0x18011F695 (sub_18011F695.c)
 *     sub_18011F6A7 @ 0x18011F6A7 (sub_18011F6A7.c)
 *     sub_18011F6B9 @ 0x18011F6B9 (sub_18011F6B9.c)
 *     sub_18011F6CB @ 0x18011F6CB (sub_18011F6CB.c)
 *     sub_18011F6DD @ 0x18011F6DD (sub_18011F6DD.c)
 *     sub_18011F6EF @ 0x18011F6EF (sub_18011F6EF.c)
 *     sub_18011F701 @ 0x18011F701 (sub_18011F701.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011F616(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD880, v4);
  return v5(a1, a2, a3, a4);
}
