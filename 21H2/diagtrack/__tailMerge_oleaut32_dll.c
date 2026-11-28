/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x18014B2C0
 * Callers:
 *     __imp_load_SysFreeString @ 0x18014B2A8 (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x18014B69C (__imp_load_SysAllocString.c)
 *     __imp_load_SysAllocStringLen @ 0x18014B6AE (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SysStringLen @ 0x180151F72 (__imp_load_SysStringLen.c)
 *     __imp_load_VariantInit @ 0x180151F90 (__imp_load_VariantInit.c)
 *     __imp_load_VariantClear @ 0x180151FA2 (__imp_load_VariantClear.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180136D30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_oleaut32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_OLEAUT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
