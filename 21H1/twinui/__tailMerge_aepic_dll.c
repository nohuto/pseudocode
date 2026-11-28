/*
 * XREFs of __tailMerge_aepic_dll @ 0x10129F78
 * Callers:
 *     __imp_load__PicRetrieveFileInfo@12 @ 0x10129F6E (__imp_load__PicRetrieveFileInfo@12.c)
 *     __imp_load__PicFreeFileInfo@4 @ 0x10129F89 (__imp_load__PicFreeFileInfo@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_aepic_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_AEPIC_dll, a1);
  return Helper2(a3, a2);
}
