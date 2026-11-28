/*
 * XREFs of sub_18011973B @ 0x18011973B
 * Callers:
 *     sub_18011972F @ 0x18011972F (sub_18011972F.c)
 *     sub_1801197BA @ 0x1801197BA (sub_1801197BA.c)
 *     sub_1801197CC @ 0x1801197CC (sub_1801197CC.c)
 *     sub_1801197DE @ 0x1801197DE (sub_1801197DE.c)
 *     sub_1801197F0 @ 0x1801197F0 (sub_1801197F0.c)
 *     sub_180119802 @ 0x180119802 (sub_180119802.c)
 *     sub_180119814 @ 0x180119814 (sub_180119814.c)
 *     sub_180119826 @ 0x180119826 (sub_180119826.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011973B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD140, v4);
  return v5(a1, a2, a3, a4);
}
