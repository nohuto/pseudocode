/*
 * XREFs of sub_180116ED8 @ 0x180116ED8
 * Callers:
 *     sub_180116ECC @ 0x180116ECC (sub_180116ECC.c)
 *     sub_18011F85F @ 0x18011F85F (sub_18011F85F.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180116ED8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCDA0, v4);
  return v5(a1, a2, a3, a4);
}
