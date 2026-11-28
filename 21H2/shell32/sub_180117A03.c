/*
 * XREFs of sub_180117A03 @ 0x180117A03
 * Callers:
 *     sub_1801179F7 @ 0x1801179F7 (sub_1801179F7.c)
 *     sub_180117B98 @ 0x180117B98 (sub_180117B98.c)
 *     sub_180117BAA @ 0x180117BAA (sub_180117BAA.c)
 *     sub_180117BBC @ 0x180117BBC (sub_180117BBC.c)
 *     sub_180117BCE @ 0x180117BCE (sub_180117BCE.c)
 *     sub_180117D43 @ 0x180117D43 (sub_180117D43.c)
 *     sub_180117ED7 @ 0x180117ED7 (sub_180117ED7.c)
 *     sub_180117EE9 @ 0x180117EE9 (sub_180117EE9.c)
 *     sub_180118035 @ 0x180118035 (sub_180118035.c)
 *     sub_180118047 @ 0x180118047 (sub_180118047.c)
 *     sub_180118059 @ 0x180118059 (sub_180118059.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117A03(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCF40, v4);
  return v5(a1, a2, a3, a4);
}
