/*
 * XREFs of __tailMerge_shcore_dll @ 0x1800C1794
 * Callers:
 *     __imp_load_IsAppCompatModeEnabled @ 0x1800C1788 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x1800C1813 (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHWindowsPolicy @ 0x1800C1825 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHRegSetValue @ 0x1800C1837 (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x1800C1849 (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x1800C185B (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x1800C186D (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1800C187F (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1800C1891 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ScaleAndMapRelativeRectForDevice @ 0x1800C18A3 (__imp_load_ScaleAndMapRelativeRectForDevice.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x1800C18B5 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_ualstrcmpW @ 0x1800C18C7 (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1800C18D9 (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_GUIDFromStringW @ 0x1800C18EB (__imp_load_GUIDFromStringW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1800C18FD (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1800C190F (__imp_load_SHCreateStreamOnModuleResourceW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088C60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_shcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SHCORE_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
