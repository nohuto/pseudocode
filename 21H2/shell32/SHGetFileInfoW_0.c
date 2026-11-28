/*
 * XREFs of SHGetFileInfoW_0 @ 0x18009579C
 * Callers:
 *     SHGetFileInfoA @ 0x180019800 (SHGetFileInfoA.c)
 *     SHGetFileInfoW @ 0x180095790 (SHGetFileInfoW.c)
 *     ExtractAssociatedIconW @ 0x1801D6330 (ExtractAssociatedIconW.c)
 *     sub_1801FC3C0 @ 0x1801FC3C0 (sub_1801FC3C0.c)
 *     sub_1801FDE94 @ 0x1801FDE94 (sub_1801FDE94.c)
 *     SHELL32_205 @ 0x1801FE690 (SHELL32_205.c)
 *     sub_180239C68 @ 0x180239C68 (sub_180239C68.c)
 *     sub_180243EC0 @ 0x180243EC0 (sub_180243EC0.c)
 *     sub_1802441A8 @ 0x1802441A8 (sub_1802441A8.c)
 *     sub_180244270 @ 0x180244270 (sub_180244270.c)
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 *     SHCreateFileExtractIconW @ 0x180250A30 (SHCreateFileExtractIconW.c)
 *     sub_1802D5230 @ 0x1802D5230 (sub_1802D5230.c)
 *     sub_1802DA8F0 @ 0x1802DA8F0 (sub_1802DA8F0.c)
 *     sub_180344DD0 @ 0x180344DD0 (sub_180344DD0.c)
 *     sub_1803618BC @ 0x1803618BC (sub_1803618BC.c)
 *     sub_180361B7C @ 0x180361B7C (sub_180361B7C.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 *     sub_180437528 @ 0x180437528 (sub_180437528.c)
 *     sub_180459AE8 @ 0x180459AE8 (sub_180459AE8.c)
 *     sub_18049CC9C @ 0x18049CC9C (sub_18049CC9C.c)
 *     sub_1804AF13C @ 0x1804AF13C (sub_1804AF13C.c)
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 *     sub_1804B09D4 @ 0x1804B09D4 (sub_1804B09D4.c)
 *     sub_1804CA0D4 @ 0x1804CA0D4 (sub_1804CA0D4.c)
 *     sub_1804CA23C @ 0x1804CA23C (sub_1804CA23C.c)
 *     sub_1804EBA1C @ 0x1804EBA1C (sub_1804EBA1C.c)
 *     sub_18052F1EC @ 0x18052F1EC (sub_18052F1EC.c)
 *     sub_180538678 @ 0x180538678 (sub_180538678.c)
 *     sub_180551CB0 @ 0x180551CB0 (sub_180551CB0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     sub_180095AD0 @ 0x180095AD0 (sub_180095AD0.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800B8F9C @ 0x1800B8F9C (sub_1800B8F9C.c)
 *     sub_1801076A8 @ 0x1801076A8 (sub_1801076A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18024F6D8 @ 0x18024F6D8 (sub_18024F6D8.c)
 */

DWORD_PTR __stdcall SHGetFileInfoW_0(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  unsigned int v5; // ebx
  ITEMIDLIST *v7; // rdi
  DWORD_PTR v8; // r15
  __int16 v9; // si
  LPWSTR ExtensionW; // rax
  signed __int64 v11; // rdx
  __int64 v12; // r8
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v17; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v19[148]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr1[4]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v5 = 0;
  v7 = (ITEMIDLIST *)pszPath;
  v8 = 1LL;
  if ( !pszPath )
    return 0LL;
  v9 = uFlags;
  if ( uFlags == 0x2000 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW && *ExtensionW == 46 )
    {
      v11 = (char *)ExtensionW - (char *)pszStr1;
      v12 = 5LL;
      v13 = pszStr1;
      do
      {
        if ( v12 == -2147483641 )
          break;
        v14 = *(WCHAR *)((char *)v13 + v11);
        if ( !v14 )
          break;
        *v13++ = v14;
        --v12;
      }
      while ( v12 );
      v15 = v13 - 1;
      if ( v12 )
        v15 = v13;
      *v15 = 0;
      if ( StrCmpICW(pszStr1, L".com") )
      {
        if ( StrCmpICW(pszStr1, L".bat") && StrCmpICW(pszStr1, L".cmd") )
        {
          if ( StrCmpICW(pszStr1, L".pif")
            && StrCmpICW(pszStr1, L".lnk")
            && StrCmpICW(pszStr1, L".ico")
            && !StrCmpICW(pszStr1, L".exe") )
          {
            return (unsigned int)sub_180095AD0(v7);
          }
        }
        else
        {
          return 17744;
        }
      }
      else if ( !PathIsUNCServerW(&v7->mkid.cb) && !PathIsUNCServerShareW(&v7->mkid.cb) )
      {
        return 23117;
      }
    }
    return v5;
  }
  if ( !psfi )
    return 0LL;
  psfi->hIcon = 0LL;
  psfi->szDisplayName[0] = 0;
  psfi->szTypeName[0] = 0;
  if ( (uFlags & 8) != 0 )
    goto LABEL_24;
  if ( (uFlags & 0x800) != 0 && ((dwFileAttributes & 5) != 0 && (dwFileAttributes & 0x10) != 0 || PathIsRootW(pszPath)) )
    v9 = uFlags & 0xFFEF;
  if ( !PathIsRelativeW(&v7->mkid.cb) )
    goto LABEL_24;
  if ( (v9 & 0x10) == 0 )
  {
    if ( (int)sub_18024F6D8(Buffer) >= 0 )
      goto LABEL_47;
    return 0LL;
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
    return 0LL;
  PathStripToRootW(Buffer);
LABEL_47:
  PathCchCombine(Buffer, 0x104uLL, Buffer, &v7->mkid.cb);
  v7 = (ITEMIDLIST *)Buffer;
LABEL_24:
  ppidl = 0LL;
  if ( (v9 & 8) != 0 )
  {
    ppidl = v7;
  }
  else
  {
    *(_QWORD *)pszStr1 = 0LL;
    if ( (v9 & 0x10) != 0 )
    {
      memset(&v19[1], 0, 0x24CuLL);
      v19[0] = dwFileAttributes;
      if ( (int)sub_18004F828(0LL, (__int64)v19, (LPBC *)pszStr1) >= 0 )
        sub_1800B8F9C(*(_QWORD *)pszStr1, L"NoValidateFilenameChars", 0LL);
    }
    SHParseDisplayName(&v7->mkid.cb, *(IBindCtx **)pszStr1, &ppidl, 0, 0LL);
    sub_180034C40((__int64 *)pszStr1);
    v7 = ppidl;
  }
  if ( !v7 )
    return 0LL;
  if ( (v9 & 0x5F00) != 0 )
  {
    v17 = sub_1801076A8(v7);
    v7 = ppidl;
    v8 = v17;
  }
  if ( (v9 & 8) == 0 )
    CoTaskMemFree(v7);
  return v8;
}
