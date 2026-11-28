/*
 * XREFs of sub_180117A8E @ 0x180117A8E
 * Callers:
 *     sub_180117A82 @ 0x180117A82 (sub_180117A82.c)
 *     sub_180117BE0 @ 0x180117BE0 (sub_180117BE0.c)
 *     sub_180117BF2 @ 0x180117BF2 (sub_180117BF2.c)
 *     sub_180117C04 @ 0x180117C04 (sub_180117C04.c)
 *     sub_180117D31 @ 0x180117D31 (sub_180117D31.c)
 *     sub_180117E04 @ 0x180117E04 (sub_180117E04.c)
 *     sub_180117E28 @ 0x180117E28 (sub_180117E28.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117A8E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCF60, v4);
  return v5(a1, a2, a3, a4);
}
