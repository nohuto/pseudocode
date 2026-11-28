/*
 * XREFs of __tailMerge_xmllite_dll @ 0x69980DE0
 * Callers:
 *     __imp_load__CreateXmlReader@12 @ 0x69980DD6 (__imp_load__CreateXmlReader@12.c)
 *     __imp_load__CreateXmlWriter@12 @ 0x69980DF1 (__imp_load__CreateXmlWriter@12.c)
 *     __imp_load__CreateXmlReaderInputWithEncodingName@24 @ 0x69980DFB (__imp_load__CreateXmlReaderInputWithEncodingName@24.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_xmllite_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_XmlLite_dll, a1);
  return Helper2(a3, a2);
}
