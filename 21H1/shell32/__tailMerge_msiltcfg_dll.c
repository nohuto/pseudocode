/*
 * XREFs of __tailMerge_msiltcfg_dll @ 0x6997EC1E
 * Callers:
 *     __imp_load__MsiQueryFeatureStateFromDescriptorW@4 @ 0x6997EC14 (__imp_load__MsiQueryFeatureStateFromDescriptorW@4.c)
 *     __imp_load__MsiGetProductInfoW@16 @ 0x6997EC2F (__imp_load__MsiGetProductInfoW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_msiltcfg_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_msiltcfg_dll, a1);
  return Helper2(a3, a2);
}
