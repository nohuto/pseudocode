/*
 * XREFs of __tailMerge_secur32_dll @ 0x6997ED31
 * Callers:
 *     __imp_load__TranslateNameW@20 @ 0x6997ED27 (__imp_load__TranslateNameW@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_secur32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_Secur32_dll, a1);
  return Helper2(a3, a2);
}
