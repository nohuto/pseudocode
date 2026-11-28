/*
 * XREFs of __tailMerge_bcp47langs_dll @ 0x69981452
 * Callers:
 *     __imp_load__Bcp47GetNlsForm@8 @ 0x69981448 (__imp_load__Bcp47GetNlsForm@8.c)
 *     __imp_load__Bcp47FromHkl@8 @ 0x69981543 (__imp_load__Bcp47FromHkl@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_bcp47langs_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_Bcp47Langs_dll, a1);
  return Helper2(a3, a2);
}
