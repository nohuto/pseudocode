/*
 * XREFs of __tailMerge_xmllite_dll @ 0x10128557
 * Callers:
 *     __imp_load__CreateXmlReader@12 @ 0x1012854D (__imp_load__CreateXmlReader@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_xmllite_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_XmlLite_dll, a1);
  return Helper2(a3, a2);
}
