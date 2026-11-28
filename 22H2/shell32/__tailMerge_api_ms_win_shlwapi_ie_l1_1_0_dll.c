/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll @ 0x1801189FC
 * Callers:
 *     __imp_load_SHStringFromGUIDW @ 0x1801189F0 (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_SHSetWindowBits @ 0x180118A7B (__imp_load_SHSetWindowBits.c)
 *     __imp_load_ConnectToConnectionPoint @ 0x180118A8D (__imp_load_ConnectToConnectionPoint.c)
 *     __imp_load_AssocQueryKeyW @ 0x180118A9F (__imp_load_AssocQueryKeyW.c)
 *     __imp_load_PathIsDirectoryW @ 0x180118AB1 (__imp_load_PathIsDirectoryW.c)
 *     __imp_load_IUnknown_Exec @ 0x180118AC3 (__imp_load_IUnknown_Exec.c)
 *     __imp_load_IUnknown_HasFocusIO @ 0x180118AD5 (__imp_load_IUnknown_HasFocusIO.c)
 *     __imp_load_IUnknown_TranslateAcceleratorIO @ 0x180118AE7 (__imp_load_IUnknown_TranslateAcceleratorIO.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x180118AF9 (__imp_load_SHGetFileDescriptionW.c)
 *     __imp_load_PathFileExistsAndAttributesW @ 0x180118B0B (__imp_load_PathFileExistsAndAttributesW.c)
 *     __imp_load_AssocGetPerceivedType @ 0x180118B1D (__imp_load_AssocGetPerceivedType.c)
 *     __imp_load_PathFileExistsDefExtAndAttributesW @ 0x180118B2F (__imp_load_PathFileExistsDefExtAndAttributesW.c)
 *     __imp_load_PathFindOnPathExW @ 0x180118B41 (__imp_load_PathFindOnPathExW.c)
 *     __imp_load_PathFileExistsDefExtW @ 0x180118B53 (__imp_load_PathFileExistsDefExtW.c)
 *     __imp_load_PathFindOnPathW @ 0x180118B65 (__imp_load_PathFindOnPathW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x180118B77 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_SHFillRectClr @ 0x180118B89 (__imp_load_SHFillRectClr.c)
 *     __imp_load_PathIsDirectoryEmptyW @ 0x180118B9B (__imp_load_PathIsDirectoryEmptyW.c)
 *     __imp_load_DoesStringRoundTripW @ 0x180118BAD (__imp_load_DoesStringRoundTripW.c)
 *     __imp_load_PathIsDirectoryA @ 0x180118BBF (__imp_load_PathIsDirectoryA.c)
 *     __imp_load_SHSetParentHwnd @ 0x180118BD1 (__imp_load_SHSetParentHwnd.c)
 *     __imp_load_IUnknown_QueryStatus @ 0x18011FA32 (__imp_load_IUnknown_QueryStatus.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_ie_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
