/*
 * XREFs of __tailMerge_samcli_dll @ 0x6997D2F0
 * Callers:
 *     __imp_load__NetUserGetInfo@16 @ 0x6997D2E6 (__imp_load__NetUserGetInfo@16.c)
 *     __imp_load__NetUserModalsGet@12 @ 0x6997D512 (__imp_load__NetUserModalsGet@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_samcli_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_samcli_dll, a1);
  return Helper2(a3, a2);
}
