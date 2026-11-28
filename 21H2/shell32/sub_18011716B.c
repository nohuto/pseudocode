/*
 * XREFs of sub_18011716B @ 0x18011716B
 * Callers:
 *     sub_18011715F @ 0x18011715F (sub_18011715F.c)
 *     sub_180117281 @ 0x180117281 (sub_180117281.c)
 *     sub_180117293 @ 0x180117293 (sub_180117293.c)
 *     sub_1801172C9 @ 0x1801172C9 (sub_1801172C9.c)
 *     sub_1801172F9 @ 0x1801172F9 (sub_1801172F9.c)
 *     sub_18011730B @ 0x18011730B (sub_18011730B.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011716B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCDE0, v4);
  return v5(a1, a2, a3, a4);
}
