/*
 * XREFs of __tailMerge_hvsifiletrust_dll @ 0x18011F7A7
 * Callers:
 *     __imp_load_IsWDAGEnabledForEdge @ 0x18011F79B (__imp_load_IsWDAGEnabledForEdge.c)
 *     __imp_load_IsFileSupportedByWDAG @ 0x18011F826 (__imp_load_IsFileSupportedByWDAG.c)
 *     __imp_load_IsFileTrustedEx @ 0x18011F838 (__imp_load_IsFileTrustedEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_hvsifiletrust_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_HvsiFileTrust_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
