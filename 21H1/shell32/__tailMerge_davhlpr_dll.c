/*
 * XREFs of __tailMerge_davhlpr_dll @ 0x6997EDB4
 * Callers:
 *     __imp_load__DavFlushFile@4 @ 0x6997EDAA (__imp_load__DavFlushFile@4.c)
 *     __imp_load__DavGetHTTPFromUNCPath@12 @ 0x6997EDC5 (__imp_load__DavGetHTTPFromUNCPath@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_davhlpr_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_DAVHLPR_dll, a1);
  return Helper2(a3, a2);
}
