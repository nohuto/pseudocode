/*
 * XREFs of sub_180119A39 @ 0x180119A39
 * Callers:
 *     sub_180119A2D @ 0x180119A2D (sub_180119A2D.c)
 *     sub_180119B55 @ 0x180119B55 (sub_180119B55.c)
 *     sub_180119B67 @ 0x180119B67 (sub_180119B67.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180119A39(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD1C0, v4);
  return v5(a1, a2, a3, a4);
}
