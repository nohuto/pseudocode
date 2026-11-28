/*
 * XREFs of __tailMerge_shcore_dll @ 0x1012A854
 * Callers:
 *     __imp_load__IsAppCompatModeEnabled@4 @ 0x1012A84A (__imp_load__IsAppCompatModeEnabled@4.c)
 *     __imp_load__PhysicalRectFromScaledRect@12 @ 0x1012A865 (__imp_load__PhysicalRectFromScaledRect@12.c)
 *     __imp_load__SHWindowsPolicy@4 @ 0x1012A86F (__imp_load__SHWindowsPolicy@4.c)
 *     __imp_load__SHRegSetValue@28 @ 0x1012A879 (__imp_load__SHRegSetValue@28.c)
 *     __imp_load__SHWindowsPolicyGetValue@12 @ 0x1012A883 (__imp_load__SHWindowsPolicyGetValue@12.c)
 *     __imp_load__SHAnsiToUnicodeCPAlloc@12 @ 0x1012A88D (__imp_load__SHAnsiToUnicodeCPAlloc@12.c)
 *     __imp_load__SHUnicodeToAnsiCPAlloc@12 @ 0x1012A897 (__imp_load__SHUnicodeToAnsiCPAlloc@12.c)
 *     __imp_load__SHQueueUserWorkItem@28 @ 0x1012A8A1 (__imp_load__SHQueueUserWorkItem@28.c)
 *     __imp_load__IUnknown_RemoveBackReferences@4 @ 0x1012A8AB (__imp_load__IUnknown_RemoveBackReferences@4.c)
 *     __imp_load__ScaleAndMapRelativeRectForDevice@16 @ 0x1012A8B5 (__imp_load__ScaleAndMapRelativeRectForDevice@16.c)
 *     __imp_load__ScaleRelativePixelsForDevice@8 @ 0x1012A8BF (__imp_load__ScaleRelativePixelsForDevice@8.c)
 *     __imp_load__IUnknown_GetClassID@8 @ 0x1012A8C9 (__imp_load__IUnknown_GetClassID@8.c)
 *     __imp_load__GUIDFromStringW@8 @ 0x1012A8D3 (__imp_load__GUIDFromStringW@8.c)
 *     __imp_load__SHRegGetCLSIDKey@24 @ 0x1012A8DD (__imp_load__SHRegGetCLSIDKey@24.c)
 *     __imp_load__SHCreateStreamOnModuleResourceW@16 @ 0x1012A8E7 (__imp_load__SHCreateStreamOnModuleResourceW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_shcore_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_SHCORE_dll, a1);
  return Helper2(a3, a2);
}
