/*
 * XREFs of sub_180119AC4 @ 0x180119AC4
 * Callers:
 *     sub_180119AB8 @ 0x180119AB8 (sub_180119AB8.c)
 *     sub_180119C3A @ 0x180119C3A (sub_180119C3A.c)
 *     sub_180119C4C @ 0x180119C4C (sub_180119C4C.c)
 *     sub_180119C5E @ 0x180119C5E (sub_180119C5E.c)
 *     sub_180119C70 @ 0x180119C70 (sub_180119C70.c)
 *     sub_180119C82 @ 0x180119C82 (sub_180119C82.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180119AC4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD1E0, v4);
  return v5(a1, a2, a3, a4);
}
