/*
 * XREFs of _GetPIFDir@4 @ 0x69A17F4D
 * Callers:
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 */

HRESULT __usercall GetPIFDir@<eax>(WCHAR *pszSrc@<ecx>, int a2@<ebx>)
{
  HRESULT result; // eax
  BOOL DirectoryW; // ebx
  PWSTR v4; // eax
  int v5; // edi
  DWORD FileAttributesW; // eax
  _BYTE v7[12]; // [esp-4h] [ebp-10h]
  const wchar_t *pszDest; // [esp+8h] [ebp-4h]

  pszDest = pszSrc;
  if ( (fbInit & 2) == 0 )
  {
    result = lstrlenW(pszSrc);
    if ( 255 - result <= 0 )
      return result;
    GetWindowsDirectoryW(g_szPIFDir, 255 - result);
    result = lstrlenW(g_szPIFDir);
    iPIFName = result;
    if ( result <= 0 )
      return result;
    *(_DWORD *)v7 = a2;
    DirectoryW = 0;
    v4 = StrRChrW(g_szPIFDir, 0, 0x5Cu);
    v5 = iPIFName;
    if ( v4 == (PWSTR)((char *)&unk_69D4311E + 2 * iPIFName) )
      v5 = iPIFName - 1;
    StringCchCopyW((STRSAFE_LPWSTR)L"\\PIF", *(size_t *)v7, *(STRSAFE_LPCWSTR *)&v7[8]);
    iPIFName = v5 + 4;
    FileAttributesW = GetFileAttributesW(g_szPIFDir);
    if ( FileAttributesW == -1 )
    {
      DirectoryW = CreateDirectoryW(g_szPIFDir, 0);
      if ( !DirectoryW )
      {
LABEL_11:
        result = iPIFName - 3;
        goto LABEL_14;
      }
      SetFileAttributesW(g_szPIFDir, 2u);
    }
    else if ( (FileAttributesW & 0x10) != 0 )
    {
      goto LABEL_12;
    }
    if ( !DirectoryW )
      goto LABEL_11;
LABEL_12:
    result = iPIFName;
    if ( (unsigned int)iPIFName >= 0x104 )
    {
LABEL_15:
      fbInit |= 2u;
      pszSrc = (WCHAR *)pszDest;
      goto LABEL_17;
    }
    g_szPIFDir[iPIFName] = 92;
    ++result;
LABEL_14:
    iPIFName = result;
    goto LABEL_15;
  }
  result = iPIFName;
LABEL_17:
  if ( pszSrc )
  {
    if ( (unsigned int)result < 0x104 )
      return StringCchCopyW(pszSrc, *(size_t *)&v7[4], pszDest);
  }
  return result;
}
