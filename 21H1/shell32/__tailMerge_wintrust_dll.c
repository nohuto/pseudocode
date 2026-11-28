/*
 * XREFs of __tailMerge_wintrust_dll @ 0x69980E6D
 * Callers:
 *     __imp_load__WTGetSignatureInfo@24 @ 0x69980E63 (__imp_load__WTGetSignatureInfo@24.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_wintrust_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WINTRUST_dll, a1);
  return Helper2(a3, a2);
}
