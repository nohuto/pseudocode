/*
 * XREFs of __tailMerge_mpr_dll @ 0x6997D28C
 * Callers:
 *     __imp_load__WNetDisconnectDialog@8 @ 0x6997D282 (__imp_load__WNetDisconnectDialog@8.c)
 *     __imp_load__WNetGetUniversalNameW@16 @ 0x6997D328 (__imp_load__WNetGetUniversalNameW@16.c)
 *     __imp_load__MultinetGetConnectionPerformanceW@8 @ 0x6997D38E (__imp_load__MultinetGetConnectionPerformanceW@8.c)
 *     __imp_load__WNetGetConnectionW@12 @ 0x6997D3C7 (__imp_load__WNetGetConnectionW@12.c)
 *     __imp_load__WNetUseConnectionW@32 @ 0x6997D3D1 (__imp_load__WNetUseConnectionW@32.c)
 *     __imp_load__WNetConnectionDialog1W@4 @ 0x6997D411 (__imp_load__WNetConnectionDialog1W@4.c)
 *     __imp_load__WNetGetResourceInformationW@16 @ 0x6997D41B (__imp_load__WNetGetResourceInformationW@16.c)
 *     __imp_load__WNetGetProviderNameW@12 @ 0x6997D544 (__imp_load__WNetGetProviderNameW@12.c)
 *     __imp_load__WNetAddConnection3W@20 @ 0x6997D54E (__imp_load__WNetAddConnection3W@20.c)
 *     __imp_load__WNetCancelConnection2W@12 @ 0x6997D558 (__imp_load__WNetCancelConnection2W@12.c)
 *     __imp_load__WNetOpenEnumW@20 @ 0x6997D635 (__imp_load__WNetOpenEnumW@20.c)
 *     __imp_load__WNetEnumResourceW@16 @ 0x6997D63F (__imp_load__WNetEnumResourceW@16.c)
 *     __imp_load__WNetCloseEnum@4 @ 0x6997D649 (__imp_load__WNetCloseEnum@4.c)
 *     __imp_load__WNetGetProviderTypeW@8 @ 0x6997ED7B (__imp_load__WNetGetProviderTypeW@8.c)
 *     __imp_load__WNetGetConnection3W@20 @ 0x6997ED85 (__imp_load__WNetGetConnection3W@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_mpr_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_MPR_dll, a1);
  return Helper2(a3, a2);
}
