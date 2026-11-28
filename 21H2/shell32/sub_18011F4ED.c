/*
 * XREFs of sub_18011F4ED @ 0x18011F4ED
 * Callers:
 *     sub_18011F4E1 @ 0x18011F4E1 (sub_18011F4E1.c)
 *     sub_18011F56C @ 0x18011F56C (sub_18011F56C.c)
 *     sub_18011F57E @ 0x18011F57E (sub_18011F57E.c)
 *     sub_18011F590 @ 0x18011F590 (sub_18011F590.c)
 *     sub_18011F5F8 @ 0x18011F5F8 (sub_18011F5F8.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011F4ED(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD860, v4);
  return v5(a1, a2, a3, a4);
}
