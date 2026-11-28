/*
 * XREFs of __tailMerge_netutils_dll @ 0x6997D30B
 * Callers:
 *     __imp_load__NetApiBufferFree@4 @ 0x6997D301 (__imp_load__NetApiBufferFree@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_netutils_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_netutils_dll, a1);
  return Helper2(a3, a2);
}
