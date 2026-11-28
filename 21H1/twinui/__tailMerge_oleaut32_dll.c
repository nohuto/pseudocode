/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x10127E4A
 * Callers:
 *     __imp_load__SysFreeString@4 @ 0x10127E40 (__imp_load__SysFreeString@4.c)
 *     __imp_load__SafeArrayGetDim@4 @ 0x10127EBD (__imp_load__SafeArrayGetDim@4.c)
 *     __imp_load__VariantInit@4 @ 0x10127ED1 (__imp_load__VariantInit@4.c)
 *     __imp_load__SysAllocString@4 @ 0x10127EDB (__imp_load__SysAllocString@4.c)
 *     __imp_load__SafeArrayCreate@12 @ 0x10127F64 (__imp_load__SafeArrayCreate@12.c)
 *     __imp_load__SafeArrayAccessData@8 @ 0x10127F6E (__imp_load__SafeArrayAccessData@8.c)
 *     __imp_load__SafeArrayUnaccessData@4 @ 0x10127F78 (__imp_load__SafeArrayUnaccessData@4.c)
 *     __imp_load__SafeArrayDestroy@4 @ 0x10127F82 (__imp_load__SafeArrayDestroy@4.c)
 *     __imp_load__VariantClear@4 @ 0x10127F96 (__imp_load__VariantClear@4.c)
 *     __imp_load__VariantTimeToSystemTime@12 @ 0x1012A362 (__imp_load__VariantTimeToSystemTime@12.c)
 *     __imp_load__SystemTimeToVariantTime@8 @ 0x1012A376 (__imp_load__SystemTimeToVariantTime@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_oleaut32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_OLEAUT32_dll, a1);
  return Helper2(a3, a2);
}
