/*
 * XREFs of sub_180116920 @ 0x180116920
 * Callers:
 *     sub_180116914 @ 0x180116914 (sub_180116914.c)
 *     sub_180116CB4 @ 0x180116CB4 (sub_180116CB4.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180116920(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCCE0, v4);
  return v5(a1, a2, a3, a4);
}
