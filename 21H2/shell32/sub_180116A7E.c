/*
 * XREFs of sub_180116A7E @ 0x180116A7E
 * Callers:
 *     sub_180116A72 @ 0x180116A72 (sub_180116A72.c)
 *     sub_180116AFD @ 0x180116AFD (sub_180116AFD.c)
 *     sub_180116B0F @ 0x180116B0F (sub_180116B0F.c)
 *     sub_180116B21 @ 0x180116B21 (sub_180116B21.c)
 *     sub_180116B33 @ 0x180116B33 (sub_180116B33.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180116A7E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCD20, v4);
  return v5(a1, a2, a3, a4);
}
