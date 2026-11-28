/*
 * XREFs of __tailMerge_mpr_dll @ 0x180115C29
 * Callers:
 *     __imp_load_WNetDisconnectDialog @ 0x180115C1D (__imp_load_WNetDisconnectDialog.c)
 *     __imp_load_WNetGetUniversalNameW @ 0x180115EB5 (__imp_load_WNetGetUniversalNameW.c)
 *     __imp_load_MultinetGetConnectionPerformanceW @ 0x180115F7B (__imp_load_MultinetGetConnectionPerformanceW.c)
 *     __imp_load_WNetGetConnectionW @ 0x18011603C (__imp_load_WNetGetConnectionW.c)
 *     __imp_load_WNetUseConnectionW @ 0x18011604E (__imp_load_WNetUseConnectionW.c)
 *     __imp_load_WNetConnectionDialog1W @ 0x180116176 (__imp_load_WNetConnectionDialog1W.c)
 *     __imp_load_WNetGetResourceInformationW @ 0x180116188 (__imp_load_WNetGetResourceInformationW.c)
 *     __imp_load_WNetGetProviderNameW @ 0x18011654C (__imp_load_WNetGetProviderNameW.c)
 *     __imp_load_WNetAddConnection3W @ 0x18011655E (__imp_load_WNetAddConnection3W.c)
 *     __imp_load_WNetCancelConnection2W @ 0x180116570 (__imp_load_WNetCancelConnection2W.c)
 *     __imp_load_WNetOpenEnumW @ 0x18011680D (__imp_load_WNetOpenEnumW.c)
 *     __imp_load_WNetEnumResourceW @ 0x18011681F (__imp_load_WNetEnumResourceW.c)
 *     __imp_load_WNetCloseEnum @ 0x180116831 (__imp_load_WNetCloseEnum.c)
 *     __imp_load_WNetGetProviderTypeW @ 0x18011A3A1 (__imp_load_WNetGetProviderTypeW.c)
 *     __imp_load_WNetGetConnection3W @ 0x18011A3B3 (__imp_load_WNetGetConnection3W.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_mpr_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_MPR_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
