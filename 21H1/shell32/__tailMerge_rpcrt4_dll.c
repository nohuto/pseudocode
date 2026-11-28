/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x6997D21C
 * Callers:
 *     __imp_load__UuidCreate@4 @ 0x6997D212 (__imp_load__UuidCreate@4.c)
 *     __imp_load__UuidFromStringW@8 @ 0x6997D530 (__imp_load__UuidFromStringW@8.c)
 *     __imp_load__UuidCreateSequential@4 @ 0x6997D6C4 (__imp_load__UuidCreateSequential@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_rpcrt4_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_RPCRT4_dll, a1);
  return Helper2(a3, a2);
}
