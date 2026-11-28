/*
 * XREFs of __tailMerge_timebrokerclient_dll @ 0x10129C0E
 * Callers:
 *     __imp_load__TbDeleteEvent@20 @ 0x10129C04 (__imp_load__TbDeleteEvent@20.c)
 *     __imp_load__TbCreateEvent@220 @ 0x10129C1F (__imp_load__TbCreateEvent@220.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_timebrokerclient_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_TimeBrokerClient_dll, a1);
  return Helper2(a3, a2);
}
