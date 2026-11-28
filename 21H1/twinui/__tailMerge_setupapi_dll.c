/*
 * XREFs of __tailMerge_setupapi_dll @ 0x10129B0C
 * Callers:
 *     __imp_load__SetupDiCreateDeviceInfoList@8 @ 0x10129B02 (__imp_load__SetupDiCreateDeviceInfoList@8.c)
 *     __imp_load__SetupDiOpenDeviceInterfaceW@16 @ 0x10129B1D (__imp_load__SetupDiOpenDeviceInterfaceW@16.c)
 *     __imp_load__SetupDiGetDeviceInterfaceDetailW@24 @ 0x10129B27 (__imp_load__SetupDiGetDeviceInterfaceDetailW@24.c)
 *     __imp_load__SetupDiDestroyDeviceInfoList@4 @ 0x10129B31 (__imp_load__SetupDiDestroyDeviceInfoList@4.c)
 *     __imp_load__SetupDiEnumDeviceInfo@12 @ 0x10129B3B (__imp_load__SetupDiEnumDeviceInfo@12.c)
 *     __imp_load__SetupDiGetClassDevsW@16 @ 0x10129B45 (__imp_load__SetupDiGetClassDevsW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_setupapi_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_SETUPAPI_dll, a1);
  return Helper2(a3, a2);
}
