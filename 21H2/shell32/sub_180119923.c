/*
 * XREFs of sub_180119923 @ 0x180119923
 * Callers:
 *     sub_180119917 @ 0x180119917 (sub_180119917.c)
 *     sub_180119B43 @ 0x180119B43 (sub_180119B43.c)
 *     sub_180119C94 @ 0x180119C94 (sub_180119C94.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180119923(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD180, v4);
  return v5(a1, a2, a3, a4);
}
