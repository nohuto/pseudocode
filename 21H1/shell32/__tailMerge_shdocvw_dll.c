/*
 * XREFs of __tailMerge_shdocvw_dll @ 0x6997EFF6
 * Callers:
 *     __imp_load__SHIsRestricted2W@16 @ 0x6997EFEC (__imp_load__SHIsRestricted2W@16.c)
 *     __imp_load__IEInvalidateImageList@0 @ 0x6997F007 (__imp_load__IEInvalidateImageList@0.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_shdocvw_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_SHDOCVW_dll, a1);
  return Helper2(a3, a2);
}
