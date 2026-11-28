/*
 * XREFs of _FreeKnownFolderDefinitionFields@4 @ 0x69A354DB
 * Callers:
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CGJPAGK@Z @ 0x69A30783 (-_GetStagingAreaLocalizedResource@CCDBurn@@CGJPAGK@Z.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A407F1 (-HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 *     ?IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z @ 0x69ADFBD0 (-IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z.c)
 *     ?IsUnderKnownFolder@@YGHHABU_GUID@@PAUIKnownFolder@@@Z @ 0x69C26091 (-IsUnderKnownFolder@@YGHHABU_GUID@@PAUIKnownFolder@@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall FreeKnownFolderDefinitionFields(KNOWNFOLDER_DEFINITION *pKFD)
{
  LPVOID *v1; // ecx
  LPVOID *v2; // esi

  v2 = v1;
  CoTaskMemFree(v1[1]);
  CoTaskMemFree(v2[2]);
  CoTaskMemFree(v2[7]);
  CoTaskMemFree(v2[8]);
  CoTaskMemFree(v2[9]);
  CoTaskMemFree(v2[10]);
  CoTaskMemFree(v2[11]);
  CoTaskMemFree(v2[12]);
}
