/*
 * XREFs of __tailMerge_systemeventsbrokerclient_dll @ 0x10129C33
 * Callers:
 *     __imp_load__SebDeleteEvent@20 @ 0x10129C29 (__imp_load__SebDeleteEvent@20.c)
 *     __imp_load__SebRegisterWellKnownEvent@16 @ 0x10129C44 (__imp_load__SebRegisterWellKnownEvent@16.c)
 *     __imp_load__SebCreateDisplayOnEvent@8 @ 0x10129C4E (__imp_load__SebCreateDisplayOnEvent@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_systemeventsbrokerclient_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_SystemEventsBrokerClient_dll,
                                            a1);
  return Helper2(a3, a2);
}
