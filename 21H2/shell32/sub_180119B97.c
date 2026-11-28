/*
 * XREFs of sub_180119B97 @ 0x180119B97
 * Callers:
 *     sub_180119B8B @ 0x180119B8B (sub_180119B8B.c)
 *     sub_180119C16 @ 0x180119C16 (sub_180119C16.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180119B97(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD200, v4);
  return v5(a1, a2, a3, a4);
}
