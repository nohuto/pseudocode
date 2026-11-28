/*
 * XREFs of __tailMerge_hid_dll @ 0x10129C62
 * Callers:
 *     __imp_load__HidP_GetUsagesEx@28 @ 0x10129C58 (__imp_load__HidP_GetUsagesEx@28.c)
 *     __imp_load__HidP_GetUsageValue@32 @ 0x10129C73 (__imp_load__HidP_GetUsageValue@32.c)
 *     __imp_load__HidP_GetCaps@8 @ 0x10129C7D (__imp_load__HidP_GetCaps@8.c)
 *     __imp_load__HidP_GetValueCaps@16 @ 0x10129C87 (__imp_load__HidP_GetValueCaps@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_hid_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_HID_DLL, a1);
  return Helper2(a3, a2);
}
