/*
 * XREFs of __tailMerge_oleacc_dll @ 0x6997ED4C
 * Callers:
 *     __imp_load__LresultFromObject@12 @ 0x6997ED42 (__imp_load__LresultFromObject@12.c)
 *     __imp_load__CreateStdAccessibleObject@16 @ 0x6997ED5D (__imp_load__CreateStdAccessibleObject@16.c)
 *     __imp_load__ObjectFromLresult@16 @ 0x6997ED67 (__imp_load__ObjectFromLresult@16.c)
 *     __imp_load__AccessibleObjectFromWindow@16 @ 0x6997ED71 (__imp_load__AccessibleObjectFromWindow@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_oleacc_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_OLEACC_dll, a1);
  return Helper2(a3, a2);
}
