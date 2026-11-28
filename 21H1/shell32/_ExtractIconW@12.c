/*
 * XREFs of _ExtractIconW@12 @ 0x69A10610
 * Callers:
 *     _ExtractAssociatedIconW@12 @ 0x69A104B0 (_ExtractAssociatedIconW@12.c)
 *     _ExtractIconA@12 @ 0x69A10550 (_ExtractIconA@12.c)
 *     _BrowseIcons@8 @ 0x69A19BB3 (_BrowseIcons@8.c)
 *     _LoadPIFIcon@8 @ 0x69A1A180 (_LoadPIFIcon@8.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z @ 0x69AAE4DD (-_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE675 (-_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z.c)
 *     ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22 (-_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AAEXXZ @ 0x69CA131F (-_InitDlgIconAndPath@CLibraryPropHandler@@AAEXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHPrivateExtractIcons@36 @ 0x69956F4F (_SHPrivateExtractIcons@36.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  int SystemMetrics; // esi
  unsigned int v5; // eax
  HICON phicon; // [esp+8h] [ebp-8h] BYREF

  phicon = 0;
  if ( nIconIndex == -1 )
    return (HICON)SHPrivateExtractIcons(pszExeFileName, 0, 0, 0, 0, 0, 0, 0, 0);
  SystemMetrics = GetSystemMetrics(12);
  v5 = GetSystemMetrics(11);
  SHPrivateExtractIcons(pszExeFileName, nIconIndex, v5, SystemMetrics, &phicon, 0, 1u, 0, 0);
  return phicon;
}
