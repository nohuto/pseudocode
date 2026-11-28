/*
 * XREFs of StringCchCopyW @ 0x18002DF78
 * Callers:
 *     ResourceCStrToStrW @ 0x18002DEC4 (ResourceCStrToStrW.c)
 *     DoEnvironmentSubstW @ 0x1801D3CA0 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x1801D3FB0 (ExtractAssociatedIconExW.c)
 *     HasExtension @ 0x1801D4568 (HasExtension.c)
 *     SHGetPrivateProfileStringEx @ 0x1801D4978 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x1801D6DCC (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x1801D6F80 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x1801D7210 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x1801D7630 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x1801D7A80 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801D7E14 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801D8144 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x1801D84E0 (DragQueryFileAorW.c)
 *     AppendNTPathWithAutoexecPath @ 0x1801D8A04 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x1801D8B58 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x1801D93B4 (ProcessCommand.c)
 *     SetUserEnvironmentVariable @ 0x1801DA1AC (SetUserEnvironmentVariable.c)
 *     AddToDirList @ 0x1801DA628 (AddToDirList.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v4; // r10
  signed __int64 v5; // r8
  wchar_t v6; // ax
  STRSAFE_LPWSTR v7; // rax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    if ( cchDest )
    {
      v4 = 2147483646 - cchDest;
      v5 = (char *)pszSrc - (char *)pszDest;
      do
      {
        if ( !(v4 + cchDest) )
          break;
        v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
        if ( !v6 )
          break;
        *pszDest++ = v6;
        --cchDest;
      }
      while ( cchDest );
    }
    v7 = pszDest - 1;
    if ( cchDest )
      v7 = pszDest;
    v3 = cchDest == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return v3;
}
