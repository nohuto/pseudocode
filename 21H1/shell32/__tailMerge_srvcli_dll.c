/*
 * XREFs of __tailMerge_srvcli_dll @ 0x6997D42F
 * Callers:
 *     __imp_load__NetServerGetInfo@12 @ 0x6997D425 (__imp_load__NetServerGetInfo@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_srvcli_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_srvcli_dll, a1);
  return Helper2(a3, a2);
}
