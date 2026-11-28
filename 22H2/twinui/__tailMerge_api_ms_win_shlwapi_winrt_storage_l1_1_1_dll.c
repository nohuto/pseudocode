/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll @ 0x1800C0871
 * Callers:
 *     __imp_load_AssocCreate @ 0x1800C0865 (__imp_load_AssocCreate.c)
 *     __imp_load_IUnknown_GetWindow @ 0x1800C08F0 (__imp_load_IUnknown_GetWindow.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x1800C0A72 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHPinDllOfCLSID @ 0x1800C0C4E (__imp_load_SHPinDllOfCLSID.c)
 *     __imp_load_SHFillRectClr @ 0x1800C0D0F (__imp_load_SHFillRectClr.c)
 *     __imp_load_SHSetWindowBits @ 0x1800C0D21 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x1800C0D57 (__imp_load_SHGetFileDescriptionW.c)
 *     __imp_load_PathRemoveArgsW @ 0x1800C0E06 (__imp_load_PathRemoveArgsW.c)
 *     __imp_load_ShellMessageBoxW @ 0x1800C0E2A (__imp_load_ShellMessageBoxW.c)
 *     __imp_load_SHRegisterClassW @ 0x1800C0E60 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_StrRetToStrW @ 0x1800C0E96 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHIsChildOrSelf @ 0x1800C0F02 (__imp_load_SHIsChildOrSelf.c)
 *     __imp_load_AssocQueryStringW @ 0x1800C0F38 (__imp_load_AssocQueryStringW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x1800C12AD (__imp_load_FixSlashesAndColonW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800888B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
