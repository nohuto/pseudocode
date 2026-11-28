/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18014D220
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18014A478 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18014BB50 (IsWTSQueryUserTokenPresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18014BF10 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18014C004 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18014C170 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x18014C590 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18014C5E4 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x1801521B4 (IsOpenStateExplicitPresent.c)
 *     IsWerReportCreatePresent @ 0x1801522D4 (IsWerReportCreatePresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x1801524D4 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
