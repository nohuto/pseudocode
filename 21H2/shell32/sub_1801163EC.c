/*
 * XREFs of sub_1801163EC @ 0x1801163EC
 * Callers:
 *     sub_1801163E0 @ 0x1801163E0 (sub_1801163E0.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_1801163EC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&IPHLPAPI_DLL_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
