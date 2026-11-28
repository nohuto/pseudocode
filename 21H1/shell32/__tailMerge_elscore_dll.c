/*
 * XREFs of __tailMerge_elscore_dll @ 0x69980AA7
 * Callers:
 *     __imp_load__MappingGetServices@12 @ 0x69980A9D (__imp_load__MappingGetServices@12.c)
 *     __imp_load__MappingRecognizeText@24 @ 0x69980AB8 (__imp_load__MappingRecognizeText@24.c)
 *     __imp_load__MappingFreePropertyBag@4 @ 0x69980AC2 (__imp_load__MappingFreePropertyBag@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_elscore_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_elscore_dll, a1);
  return Helper2(a3, a2);
}
