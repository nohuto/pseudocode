/*
 * XREFs of __tailMerge_d2d1_dll @ 0x10129DAD
 * Callers:
 *     __imp_load__D2D1CreateFactory@16 @ 0x10129DA3 (__imp_load__D2D1CreateFactory@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_d2d1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_d2d1_dll, a1);
  return Helper2(a3, a2);
}
