/*
 * XREFs of _EncodeRelativePath@20 @ 0x6992ADF4
 * Callers:
 *     _EncodeCommonRelativePath@12 @ 0x69927436 (_EncodeCommonRelativePath@12.c)
 *     ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D (-_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z.c)
 *     ?RenameEntry@CUserAssist@@UAGJPBU_GUID@@PBG1@Z @ 0x69C96BD0 (-RenameEntry@CUserAssist@@UAGJPBU_GUID@@PBG1@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     _lstrlenW@4 @ 0x6997D8C1 (_lstrlenW@4.c)
 *     _PathCommonPrefixW@12 @ 0x6997D95F (_PathCommonPrefixW@12.c)
 */

HRESULT __fastcall EncodeRelativePath(
        LPOLESTR lpsz,
        unsigned int cchMax,
        KNOWNFOLDERID *rfid,
        unsigned int a4,
        LPCWSTR pszFile2)
{
  HRESULT result; // eax
  wchar_t *v8; // ecx
  size_t *v10; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-18h]
  size_t v12; // [esp+8h] [ebp-14h]
  int v13; // [esp+10h] [ebp-Ch]
  int v14; // [esp+14h] [ebp-8h]
  PWSTR ppszPath; // [esp+18h] [ebp-4h] BYREF

  result = 0;
  HIDWORD(v12) = 0;
  v8 = 0;
  v13 = 0;
  do
  {
    if ( (unsigned int)v8 >= a4 )
      break;
    ppszPath = 0;
    if ( SHGetKnownFolderPath(rfid, 0x5000u, 0, &ppszPath) >= 0 )
    {
      v14 = PathCommonPrefixW(ppszPath, pszFile2, 0);
      if ( v14 && v14 == lstrlenW(ppszPath) )
      {
        StringFromGUID2(rfid, lpsz, cchMax);
        StringCchCatW((unsigned __int16 *)&pszFile2[v14], (unsigned int)v10, v11);
        HIDWORD(v12) = 1;
      }
      CoTaskMemFree(ppszPath);
    }
    ++rfid;
    result = HIDWORD(v12);
    v8 = (wchar_t *)++v13;
  }
  while ( !HIDWORD(v12) );
  if ( !result && cchMax )
  {
    if ( cchMax > 0x7FFFFFFF )
    {
      result = 0;
      *lpsz = 0;
    }
    else
    {
      return StringCopyWorkerW_0(v8, __PAIR64__((unsigned int)v8, (unsigned int)pszFile2), v10, v11, v12);
    }
  }
  return result;
}
