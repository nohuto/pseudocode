/*
 * XREFs of __tailMerge_powrprof_dll @ 0x6997EFC7
 * Callers:
 *     __imp_load__IsPwrShutdownAllowed@0 @ 0x6997EFBD (__imp_load__IsPwrShutdownAllowed@0.c)
 *     __imp_load__SetSuspendState@12 @ 0x6997EFD8 (__imp_load__SetSuspendState@12.c)
 *     __imp_load__PowerDeterminePlatformRole@0 @ 0x6997EFE2 (__imp_load__PowerDeterminePlatformRole@0.c)
 *     __imp_load__PowerReadDCValueIndex@20 @ 0x69981296 (__imp_load__PowerReadDCValueIndex@20.c)
 *     __imp_load__PowerReadACValueIndex@20 @ 0x699812A0 (__imp_load__PowerReadACValueIndex@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_powrprof_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_POWRPROF_dll, a1);
  return Helper2(a3, a2);
}
