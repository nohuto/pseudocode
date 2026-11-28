/*
 * XREFs of ?_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z @ 0x69C1A49D
 * Callers:
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 */

BOOL __userpurge CFSTransfer::_ShouldExcludeItem@<eax>(const WCHAR *a1@<edi>, struct IShellItem *a2)
{
  BOOL v3; // esi
  int DriveNumberW; // eax
  unsigned int v5; // edi
  size_t v7; // [esp-10h] [ebp-22Ch]
  const WCHAR *v8; // [esp-4h] [ebp-220h]
  LPCWSTR pszPath; // [esp+4h] [ebp-218h] BYREF
  WCHAR pszPathOut[260]; // [esp+8h] [ebp-214h] BYREF
  WCHAR pszRoot[4]; // [esp+210h] [ebp-Ch] BYREF

  v3 = 0;
  if ( GetFileSystemOrPlaceholderPath(a2, &pszPath) >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      v8 = a1;
      PathBuildRootW(pszRoot, DriveNumberW);
      v5 = 0;
      do
      {
        if ( v5 >= 1 )
          break;
        HIDWORD(v7) = pszRoot;
        LODWORD(v7) = 260;
        if ( PathCchCombine(pszPathOut, v7, off_69829F90[v5], v8) >= 0 )
          v3 = PathComparePaths(pszPathOut, pszPath) != 1;
        ++v5;
      }
      while ( !v3 );
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v3;
}
