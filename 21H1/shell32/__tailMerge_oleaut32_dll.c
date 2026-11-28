/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x6997D080
 * Callers:
 *     __imp_load__SysFreeString@4 @ 0x6997D070 (__imp_load__SysFreeString@4.c)
 *     __imp_load__SysAllocString@4 @ 0x6997D0C1 (__imp_load__SysAllocString@4.c)
 *     __imp_load__SystemTimeToVariantTime@8 @ 0x6997D120 (__imp_load__SystemTimeToVariantTime@8.c)
 *     __imp_load__VariantTimeToSystemTime@12 @ 0x6997D12A (__imp_load__VariantTimeToSystemTime@12.c)
 *     __imp_load__VariantClear@4 @ 0x6997D18D (__imp_load__VariantClear@4.c)
 *     __imp_load__SysStringLen@4 @ 0x6997D197 (__imp_load__SysStringLen@4.c)
 *     __imp_load__SysAllocStringLen@8 @ 0x6997D1A7 (__imp_load__SysAllocStringLen@8.c)
 *     __imp_load__SafeArrayDestroy@4 @ 0x6997D1B1 (__imp_load__SafeArrayDestroy@4.c)
 *     __imp_load__SafeArrayAccessData@8 @ 0x6997D1C5 (__imp_load__SafeArrayAccessData@8.c)
 *     __imp_load__SafeArrayUnaccessData@4 @ 0x6997D1CF (__imp_load__SafeArrayUnaccessData@4.c)
 *     __imp_load__SafeArrayGetDim@4 @ 0x6997D272 (__imp_load__SafeArrayGetDim@4.c)
 *     __imp_load__SafeArrayCreate@12 @ 0x6997D37A (__imp_load__SafeArrayCreate@12.c)
 *     __imp_load__LoadTypeLib@8 @ 0x6997D3B3 (__imp_load__LoadTypeLib@8.c)
 *     __imp_load__RegisterTypeLib@12 @ 0x6997D3BD (__imp_load__RegisterTypeLib@12.c)
 *     __imp_load__VariantChangeType@16 @ 0x6997D562 (__imp_load__VariantChangeType@16.c)
 *     __imp_load__SafeArrayGetElement@12 @ 0x6997D5C0 (__imp_load__SafeArrayGetElement@12.c)
 *     __imp_load__SysAllocStringByteLen@8 @ 0x6997D688 (__imp_load__SysAllocStringByteLen@8.c)
 *     __imp_load__OleCreatePropertyFrame@44 @ 0x6997D6EF (__imp_load__OleCreatePropertyFrame@44.c)
 *     __imp_load__LoadRegTypeLib@20 @ 0x6997D6F9 (__imp_load__LoadRegTypeLib@20.c)
 *     __imp_load__SysStringByteLen@4 @ 0x6997D703 (__imp_load__SysStringByteLen@4.c)
 *     __imp_load__VarBoolFromStr@16 @ 0x6997D70D (__imp_load__VarBoolFromStr@16.c)
 *     __imp_load__VariantInit@4 @ 0x6997D717 (__imp_load__VariantInit@4.c)
 *     __imp_load__VariantCopy@8 @ 0x6997D721 (__imp_load__VariantCopy@8.c)
 *     __imp_load__SetErrorInfo@8 @ 0x6997D731 (__imp_load__SetErrorInfo@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_oleaut32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_OLEAUT32_dll, a1);
  return Helper2(a3, a2);
}
