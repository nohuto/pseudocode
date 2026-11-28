/*
 * XREFs of ExtractIconW @ 0x1801D4400
 * Callers:
 *     ExtractAssociatedIconW @ 0x1801D4220 (ExtractAssociatedIconW.c)
 *     ExtractIconA @ 0x1801D42F0 (ExtractIconA.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180299518 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180299714 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804ADEFC (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x18051AFE0 (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18051B374 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800AD6B0 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  int SystemMetrics; // ebx
  unsigned int v7; // eax
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( nIconIndex == -1 )
    return (HICON)(int)SHPrivateExtractIcons((char *)pszExeFileName, 0, 0, 0, 0LL, 0LL, 0, 0, 0);
  SystemMetrics = GetSystemMetrics(12);
  v7 = GetSystemMetrics(11);
  SHPrivateExtractIcons((char *)pszExeFileName, nIconIndex, v7, SystemMetrics, (HICON *)&v8, 0LL, 1u, 0, 0);
  return (HICON)v8;
}
