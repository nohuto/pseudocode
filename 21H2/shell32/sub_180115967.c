/*
 * XREFs of sub_180115967 @ 0x180115967
 * Callers:
 *     sub_18011595B @ 0x18011595B (sub_18011595B.c)
 *     sub_180115A04 @ 0x180115A04 (sub_180115A04.c)
 *     sub_1801166F6 @ 0x1801166F6 (sub_1801166F6.c)
 *     sub_180116BC3 @ 0x180116BC3 (sub_180116BC3.c)
 *     sub_1801200BF @ 0x1801200BF (sub_1801200BF.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180115967(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCAC0, v4);
  return v5(a1, a2, a3, a4);
}
