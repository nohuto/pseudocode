/*
 * XREFs of __tailMerge_urlmon_dll @ 0x18011A0DF
 * Callers:
 *     __imp_load_CreateUri @ 0x18011A0D3 (__imp_load_CreateUri.c)
 *     __imp_load_CoInternetCreateSecurityManager @ 0x18011A15E (__imp_load_CoInternetCreateSecurityManager.c)
 *     __imp_load_RegisterBindStatusCallback @ 0x18011A170 (__imp_load_RegisterBindStatusCallback.c)
 *     __imp_load_RevokeBindStatusCallback @ 0x18011A182 (__imp_load_RevokeBindStatusCallback.c)
 *     __imp_load_AppDataIUriToFileIUri @ 0x18011D62C (__imp_load_AppDataIUriToFileIUri.c)
 *     __imp_load_AppXIUriToFileIUri @ 0x18011D63E (__imp_load_AppXIUriToFileIUri.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_urlmon_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_urlmon_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
