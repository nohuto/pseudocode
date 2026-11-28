/*
 * XREFs of sub_180119F9E @ 0x180119F9E
 * Callers:
 *     sub_180119F92 @ 0x180119F92 (sub_180119F92.c)
 *     sub_18011A01D @ 0x18011A01D (sub_18011A01D.c)
 *     sub_18011A02F @ 0x18011A02F (sub_18011A02F.c)
 *     sub_18011A041 @ 0x18011A041 (sub_18011A041.c)
 *     sub_18011A053 @ 0x18011A053 (sub_18011A053.c)
 *     sub_18011A065 @ 0x18011A065 (sub_18011A065.c)
 *     sub_18011A077 @ 0x18011A077 (sub_18011A077.c)
 *     sub_18011A089 @ 0x18011A089 (sub_18011A089.c)
 *     sub_18011A09B @ 0x18011A09B (sub_18011A09B.c)
 *     sub_18011A0AD @ 0x18011A0AD (sub_18011A0AD.c)
 *     sub_18011A0BF @ 0x18011A0BF (sub_18011A0BF.c)
 *     sub_18011A0D1 @ 0x18011A0D1 (sub_18011A0D1.c)
 *     sub_18011A0E3 @ 0x18011A0E3 (sub_18011A0E3.c)
 *     sub_18011A0F5 @ 0x18011A0F5 (sub_18011A0F5.c)
 *     sub_18011A107 @ 0x18011A107 (sub_18011A107.c)
 *     sub_18011A119 @ 0x18011A119 (sub_18011A119.c)
 *     sub_18011A12B @ 0x18011A12B (sub_18011A12B.c)
 *     sub_18011A13D @ 0x18011A13D (sub_18011A13D.c)
 *     sub_18011A14F @ 0x18011A14F (sub_18011A14F.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180119F9E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&ADVAPI32_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
