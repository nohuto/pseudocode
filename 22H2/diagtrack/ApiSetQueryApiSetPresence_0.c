/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18014DAF0
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18014AD58 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18014C420 (IsWTSQueryUserTokenPresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18014C7E0 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18014C8D4 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18014CA40 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x18014CE60 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18014CEB4 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x180152A84 (IsOpenStateExplicitPresent.c)
 *     IsWerReportCreatePresent @ 0x180152BA4 (IsWerReportCreatePresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x180152DA4 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
