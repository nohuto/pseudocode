/*
 * XREFs of ?_CopyTemplate@CNewMenu@@AAEJPAUIStream@@PBUNEWFILEINFO@@@Z @ 0x69C79E29
 * Callers:
 *     ?_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7C3C0 (-_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDL.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _StgCopyFileToStream@8 @ 0x69C7C7CE (_StgCopyFileToStream@8.c)
 */

BOOL __thiscall CNewMenu::_CopyTemplate(CNewMenu *this, struct IStream *a2, PCWSTR *a3)
{
  size_t v4; // [esp-Ch] [ebp-42Ch]
  size_t v5; // [esp-Ch] [ebp-42Ch]
  size_t v6; // [esp-Ch] [ebp-42Ch]
  size_t v7; // [esp-8h] [ebp-428h]
  size_t v8; // [esp-4h] [ebp-424h]
  const WCHAR *v9; // [esp+0h] [ebp-420h]
  PCWSTR v10; // [esp+0h] [ebp-420h]
  WCHAR pszPath[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR pszPathOut[260]; // [esp+214h] [ebp-20Ch] BYREF

  LODWORD(v8) = 520;
  memset(pszPathOut, 0, v8);
  if ( !SHGetSpecialFolderPathW(0, pszPath, 21, 0)
    || (HIDWORD(v4) = pszPath,
        LODWORD(v4) = 260,
        PathCchCombine(pszPathOut, v4, a3[1], v9),
        PathFileExistsAndAttributesW(pszPathOut, 0)) )
  {
    if ( pszPathOut[0] )
      return StgCopyFileToStream((int)pszPathOut, a2) < 0;
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !SHGetSpecialFolderPathW(0, pszPath, 45, 0)
    || (HIDWORD(v5) = pszPath,
        LODWORD(v5) = 260,
        PathCchCombine(pszPathOut, v5, a3[1], v9),
        PathFileExistsAndAttributesW(pszPathOut, 0)) )
  {
    if ( pszPathOut[0] )
      return StgCopyFileToStream((int)pszPathOut, a2) < 0;
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !GetWindowsDirectoryW(pszPath, 0x104u) )
    return 1;
  HIDWORD(v7) = L"ShellNew";
  LODWORD(v7) = 260;
  PathCchAppend(pszPath, v7, v9);
  HIDWORD(v6) = pszPath;
  LODWORD(v6) = 260;
  PathCchCombine(pszPathOut, v6, a3[1], v10);
  return StgCopyFileToStream((int)pszPathOut, a2) < 0;
}
