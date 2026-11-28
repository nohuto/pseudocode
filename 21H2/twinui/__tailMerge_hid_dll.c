/*
 * XREFs of __tailMerge_hid_dll @ 0x1800BF154
 * Callers:
 *     __imp_load_HidP_GetUsagesEx @ 0x1800BF148 (__imp_load_HidP_GetUsagesEx.c)
 *     __imp_load_HidP_GetUsageValue @ 0x1800BF1D3 (__imp_load_HidP_GetUsageValue.c)
 *     __imp_load_HidP_GetCaps @ 0x1800BF1E5 (__imp_load_HidP_GetCaps.c)
 *     __imp_load_HidP_GetValueCaps @ 0x1800BF1F7 (__imp_load_HidP_GetValueCaps.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088C60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_hid_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_HID_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
