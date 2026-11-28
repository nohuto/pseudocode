/*
 * XREFs of __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x10128408
 * Callers:
 *     __imp_load__WinStationQueryInformationW@24 @ 0x101283FE (__imp_load__WinStationQueryInformationW@24.c)
 *     __imp_load__WinStationIsSessionRemoteable@12 @ 0x10128419 (__imp_load__WinStationIsSessionRemoteable@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_session_winsta_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_winsta_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
