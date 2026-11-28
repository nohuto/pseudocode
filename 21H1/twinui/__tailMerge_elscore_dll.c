/*
 * XREFs of __tailMerge_elscore_dll @ 0x101281C5
 * Callers:
 *     __imp_load__MappingGetServices@12 @ 0x101281BB (__imp_load__MappingGetServices@12.c)
 *     __imp_load__MappingRecognizeText@24 @ 0x101281D6 (__imp_load__MappingRecognizeText@24.c)
 *     __imp_load__MappingFreePropertyBag@4 @ 0x101281E0 (__imp_load__MappingFreePropertyBag@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_elscore_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_elscore_dll, a1);
  return Helper2(a3, a2);
}
