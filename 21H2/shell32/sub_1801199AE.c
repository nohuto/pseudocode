/*
 * XREFs of sub_1801199AE @ 0x1801199AE
 * Callers:
 *     sub_1801199A2 @ 0x1801199A2 (sub_1801199A2.c)
 *     sub_180119B79 @ 0x180119B79 (sub_180119B79.c)
 *     sub_180119C28 @ 0x180119C28 (sub_180119C28.c)
 *     sub_180119CA6 @ 0x180119CA6 (sub_180119CA6.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_1801199AE(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD1A0, v4);
  return v5(a1, a2, a3, a4);
}
