/*
 * XREFs of sub_180119ECB @ 0x180119ECB
 * Callers:
 *     sub_180119EBF @ 0x180119EBF (sub_180119EBF.c)
 *     sub_180119F4A @ 0x180119F4A (sub_180119F4A.c)
 *     sub_180119F5C @ 0x180119F5C (sub_180119F5C.c)
 *     sub_180119F6E @ 0x180119F6E (sub_180119F6E.c)
 *     sub_180119F80 @ 0x180119F80 (sub_180119F80.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180119ECB(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&ole32_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
