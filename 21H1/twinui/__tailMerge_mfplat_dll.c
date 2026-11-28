/*
 * XREFs of __tailMerge_mfplat_dll @ 0x101281F4
 * Callers:
 *     __imp_load__MFStartup@8 @ 0x101281EA (__imp_load__MFStartup@8.c)
 *     __imp_load__MFShutdown@0 @ 0x10128205 (__imp_load__MFShutdown@0.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_mfplat_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_MFPlat_DLL, a1);
  return Helper2(a3, a2);
}
