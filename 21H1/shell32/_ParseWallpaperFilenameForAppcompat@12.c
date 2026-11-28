/*
 * XREFs of _ParseWallpaperFilenameForAppcompat@12 @ 0x69CF62F4
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590 (-SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z @ 0x69C8F346 (-_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathCchAppend@12 @ 0x6997D187 (_PathCchAppend@12.c)
 *     _SHExpandEnvironmentStringsW@12 @ 0x6997D8E1 (_SHExpandEnvironmentStringsW@12.c)
 *     _PathFileExistsW@4 @ 0x6997D902 (_PathFileExistsW@4.c)
 *     _SHGetVirtualizedFolderPath@12 @ 0x69CB9CDC (_SHGetVirtualizedFolderPath@12.c)
 */

int __fastcall ParseWallpaperFilenameForAppcompat(LPCWSTR pszPath, WCHAR *a2, int a3)
{
  int v5; // esi
  LPWSTR FileNameW; // ebx
  int v7; // ecx
  size_t v9; // [esp-8h] [ebp-220h]
  size_t v10; // [esp-8h] [ebp-220h]
  const WCHAR *v11; // [esp+0h] [ebp-218h]
  const WCHAR *v12; // [esp+0h] [ebp-218h]
  unsigned int v13; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-214h]
  WCHAR pszPatha[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v5 = SHExpandEnvironmentStringsW((int)pszPath, (int)a2, 260);
  if ( v5 < 0 )
    goto LABEL_10;
  FixSlashesAndColonW(a2);
  PathRemoveFileSpecW(a2);
  FileNameW = PathFindFileNameW(pszPath);
  HIDWORD(v9) = FileNameW;
  LODWORD(v9) = 260;
  v5 = PathCchAppend(a2, v9, v11);
  if ( v5 < 0 )
    goto LABEL_10;
  if ( !PathFileExistsW(a2) )
  {
    PathRemoveFileSpecW(a2);
    v5 = SHGetVirtualizedFolderPath(a2, (char *)pszPatha, v7);
    if ( v5 < 0 )
      goto LABEL_10;
    HIDWORD(v10) = FileNameW;
    LODWORD(v10) = 260;
    v5 = PathCchAppend(pszPatha, v10, v12);
    if ( v5 < 0 )
      goto LABEL_10;
    if ( PathFileExistsW(pszPatha) )
      v5 = StringCchCopyW(260, (char *)a2, pszPatha, v13, v14);
    else
      v5 = -2147024894;
  }
  if ( v5 < 0 )
LABEL_10:
    *a2 = 0;
  return v5;
}
