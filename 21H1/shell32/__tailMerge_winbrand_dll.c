/*
 * XREFs of __tailMerge_winbrand_dll @ 0x699805BA
 * Callers:
 *     __imp_load__BrandingFormatString@4 @ 0x699805B0 (__imp_load__BrandingFormatString@4.c)
 *     __imp_load__BrandingLoadImage@24 @ 0x699805CB (__imp_load__BrandingLoadImage@24.c)
 *     __imp_load__GetEULAInCurrentUILanguage@4 @ 0x699805D5 (__imp_load__GetEULAInCurrentUILanguage@4.c)
 *     __imp_load__EulaFreeBuffer@4 @ 0x699805DF (__imp_load__EulaFreeBuffer@4.c)
 *     __imp_load__BrandingLoadString@16 @ 0x699805E9 (__imp_load__BrandingLoadString@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_winbrand_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WINBRAND_dll, a1);
  return Helper2(a3, a2);
}
