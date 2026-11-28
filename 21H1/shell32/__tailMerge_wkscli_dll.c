/*
 * XREFs of __tailMerge_wkscli_dll @ 0x6997D4ED
 * Callers:
 *     __imp_load__NetGetJoinInformation@12 @ 0x6997D4E3 (__imp_load__NetGetJoinInformation@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_wkscli_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_wkscli_dll, a1);
  return Helper2(a3, a2);
}
