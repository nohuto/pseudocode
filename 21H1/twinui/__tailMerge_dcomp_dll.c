/*
 * XREFs of __tailMerge_dcomp_dll @ 0x101281A0
 * Callers:
 *     __imp_load__DCompositionCreateDevice2@12 @ 0x10128196 (__imp_load__DCompositionCreateDevice2@12.c)
 *     __imp_load__DCompositionCreateDevice3@12 @ 0x101281B1 (__imp_load__DCompositionCreateDevice3@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_dcomp_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_dcomp_dll, a1);
  return Helper2(a3, a2);
}
