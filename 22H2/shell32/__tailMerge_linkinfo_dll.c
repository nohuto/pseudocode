/*
 * XREFs of __tailMerge_linkinfo_dll @ 0x18011EFD9
 * Callers:
 *     __imp_load_CreateLinkInfoW @ 0x18011EFCD (__imp_load_CreateLinkInfoW.c)
 *     __imp_load_GetLinkInfoData @ 0x18011F058 (__imp_load_GetLinkInfoData.c)
 *     __imp_load_IsValidLinkInfo @ 0x18011F06A (__imp_load_IsValidLinkInfo.c)
 *     __imp_load_ResolveLinkInfoW @ 0x18011F07C (__imp_load_ResolveLinkInfoW.c)
 *     __imp_load_DestroyLinkInfo @ 0x18011F08E (__imp_load_DestroyLinkInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_linkinfo_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_LINKINFO_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
