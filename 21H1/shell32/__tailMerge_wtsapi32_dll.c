/*
 * XREFs of __tailMerge_wtsapi32_dll @ 0x6997F0BF
 * Callers:
 *     __imp_load__WTSUnRegisterSessionNotification@4 @ 0x6997F0B5 (__imp_load__WTSUnRegisterSessionNotification@4.c)
 *     __imp_load__WTSRegisterSessionNotification@8 @ 0x6997F0D0 (__imp_load__WTSRegisterSessionNotification@8.c)
 *     __imp_load__WTSLogoffSession@12 @ 0x6997F0DA (__imp_load__WTSLogoffSession@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_wtsapi32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WTSAPI32_dll, a1);
  return Helper2(a3, a2);
}
