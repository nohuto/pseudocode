/*
 * XREFs of sub_18011EE28 @ 0x18011EE28
 * Callers:
 *     sub_18011EE1C @ 0x18011EE1C (sub_18011EE1C.c)
 *     sub_18011EEA7 @ 0x18011EEA7 (sub_18011EEA7.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011EE28(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&twinapi_appcore_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
