/*
 * XREFs of __tailMerge_ole32_dll @ 0x6997EAD3
 * Callers:
 *     __imp_load__StgCreateDocfile@16 @ 0x6997EAC9 (__imp_load__StgCreateDocfile@16.c)
 *     __imp_load__CreateILockBytesOnHGlobal@12 @ 0x6997EAE4 (__imp_load__CreateILockBytesOnHGlobal@12.c)
 *     __imp_load__StgCreateDocfileOnILockBytes@16 @ 0x6997EAEE (__imp_load__StgCreateDocfileOnILockBytes@16.c)
 *     __imp_load__WriteClassStm@8 @ 0x6997EAF8 (__imp_load__WriteClassStm@8.c)
 *     __imp_load__ReadClassStm@8 @ 0x6997EB02 (__imp_load__ReadClassStm@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ole32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_ole32_dll, a1);
  return Helper2(a3, a2);
}
