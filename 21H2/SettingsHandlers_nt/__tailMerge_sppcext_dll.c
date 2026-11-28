/*
 * XREFs of __tailMerge_sppcext_dll @ 0x18022A4E9
 * Callers:
 *     __imp_load_SLActivateProduct @ 0x18022A4DD (__imp_load_SLActivateProduct.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180210740 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_sppcext_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_sppcext_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
