/*
 * XREFs of __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x10128472
 * Callers:
 *     __imp_load__WTSRegisterSessionNotification@8 @ 0x10128468 (__imp_load__WTSRegisterSessionNotification@8.c)
 *     __imp_load__WTSUnRegisterSessionNotification@4 @ 0x10128483 (__imp_load__WTSUnRegisterSessionNotification@4.c)
 *     __imp_load__WTSQuerySessionInformationW@20 @ 0x1012848D (__imp_load__WTSQuerySessionInformationW@20.c)
 *     __imp_load__WTSFreeMemory@4 @ 0x101284A0 (__imp_load__WTSFreeMemory@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_wtsapi32_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
