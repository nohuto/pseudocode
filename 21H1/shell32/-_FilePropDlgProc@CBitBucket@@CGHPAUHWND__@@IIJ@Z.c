/*
 * XREFs of ?_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z @ 0x69AF4A90
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 *     _RelayMessageToChildren@16 @ 0x69AF5E6E (_RelayMessageToChildren@16.c)
 *     _SetDateTimeTextEx@16 @ 0x69B8224A (_SetDateTimeTextEx@16.c)
 */

BOOL __stdcall CBitBucket::_FilePropDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, LONG dwNewLong)
{
  LONG WindowLongW; // eax
  HWND v5; // eax
  DWORD v6; // ecx
  const WCHAR *FileNameW; // eax
  const WCHAR *v8; // eax
  const ITEMIDLIST *v9; // edi
  LPCWSTR *v10; // eax
  HRESULT v11; // edi
  int v12; // edi
  HANDLE FirstFileW; // edi
  DWORD v14; // eax
  HWND DlgItem; // eax
  HWND v16; // eax
  char dwFileAttributes; // al
  size_t v19; // [esp-4h] [ebp-95Ch]
  size_t v20; // [esp-4h] [ebp-95Ch]
  UINT v21; // [esp+0h] [ebp-958h]
  unsigned int v22; // [esp+0h] [ebp-958h]
  unsigned int v23; // [esp+0h] [ebp-958h]
  unsigned int v24; // [esp+0h] [ebp-958h]
  char *v25; // [esp+4h] [ebp-954h]
  HICON v26; // [esp+4h] [ebp-954h]
  const unsigned __int16 *v27; // [esp+4h] [ebp-954h]
  const unsigned __int16 *v28; // [esp+4h] [ebp-954h]
  void (__stdcall *v29)(LPVOID); // [esp+10h] [ebp-948h] BYREF
  DWORD v30; // [esp+14h] [ebp-944h] BYREF
  WCHAR pszPath[2]; // [esp+18h] [ebp-940h] BYREF
  WCHAR String[84]; // [esp+22Ch] [ebp-72Ch] BYREF
  DWORD FileSystemFlags; // [esp+2D4h] [ebp-684h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+2D8h] [ebp-680h] BYREF
  WCHAR FileSystemNameBuffer[12]; // [esp+528h] [ebp-430h] BYREF
  WCHAR pszBuf[260]; // [esp+540h] [ebp-418h] BYREF
  WCHAR RootPathName[262]; // [esp+748h] [ebp-210h] BYREF

  WindowLongW = GetWindowLongW(hWnd, 8);
  if ( a2 == 2 )
  {
    ReplaceDlgIcon(0, HIDWORD(v19), (HICON)v25);
    return 0;
  }
  if ( a2 == 21 || a2 == 26 )
    goto LABEL_35;
  if ( a2 != 78 )
  {
    if ( a2 != 126 )
    {
      if ( a2 == 272 )
      {
        SetWindowLongW(hWnd, 8, dwNewLong);
        LODWORD(v19) = 692;
        memset(pszPath, 0, v19);
        SHGetFileInfoW(pszPath, v6, (SHFILEINFOW *)0x728, v21, (UINT)v25);
        ReplaceDlgIcon(*(HWND *)pszPath, v22, v26);
        SetDlgItemTextW(hWnd, 13059, String);
        StringCchCopyW(260, (char *)pszBuf, *(unsigned __int16 **)(dwNewLong + 80), v23, v27);
        PathRemoveExtensionW(pszBuf);
        FileNameW = PathFindFileNameW(pszBuf);
        SetDlgItemTextW(hWnd, 102, FileNameW);
        PathRemoveFileSpecW(pszBuf);
        v8 = PathFindFileNameW(pszBuf);
        SetDlgItemTextW(hWnd, 13065, v8);
        SetDateTimeTextEx(hWnd, 13079, (FILETIME *)(dwNewLong + 60), 0xCu);
        StrFormatByteSizeW(*(_QWORD *)(dwNewLong + 72), pszBuf, 0x104u);
        SetDlgItemTextW(hWnd, 13064, pszBuf);
        v9 = *(const ITEMIDLIST **)(dwNewLong + 56);
        pszBuf[0] = 0;
        if ( v9 )
        {
          FileSystemFlags = 0;
          v10 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&FileSystemFlags);
          v11 = SHGetPathFromIDListAlloc(v9, v10, 2);
          if ( v11 >= 0 )
            v11 = StringCchCopyW(260, (char *)pszBuf, (unsigned __int16 *)FileSystemFlags, v24, v28);
          v12 = ~v11;
          if ( FileSystemFlags )
          {
            v30 = FileSystemFlags;
            v29 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v29, &v30);
          }
          if ( v12 < 0 )
          {
            FirstFileW = FindFirstFileW(pszBuf, &FindFileData);
            if ( FirstFileW != (HANDLE)-1 )
            {
              SetDateTimeTextEx(hWnd, 13072, &FindFileData.ftCreationTime, 0xCu);
              FindClose(FirstFileW);
              StringCchCopyW(260, (char *)RootPathName, pszBuf, v24, v28);
              PathStripToRootW(RootPathName);
              LODWORD(v20) = 260;
              PathCchAddBackslash(RootPathName, v20);
              if ( GetVolumeInformationW(RootPathName, 0, 0, 0, 0, &FileSystemFlags, FileSystemNameBuffer, 0xCu) )
              {
                v14 = FileSystemFlags;
                if ( (FileSystemFlags & 0x10) != 0 )
                {
                  if ( (FindFileData.dwFileAttributes & 0x800) != 0 )
                    CheckDlgButton(hWnd, 13105, 1u);
                  DlgItem = GetDlgItem(hWnd, 13105);
                  ShowWindow(DlgItem, 5);
                  v14 = FileSystemFlags;
                }
                if ( (v14 & 0x20000) != 0 )
                {
                  if ( (FindFileData.dwFileAttributes & 0x4000) != 0 )
                    CheckDlgButton(hWnd, 13159, 1u);
                  v16 = GetDlgItem(hWnd, 13159);
                  ShowWindow(v16, 5);
                }
              }
              dwFileAttributes = FindFileData.dwFileAttributes;
              if ( (FindFileData.dwFileAttributes & 1) != 0 )
              {
                CheckDlgButton(hWnd, 13075, 1u);
                dwFileAttributes = FindFileData.dwFileAttributes;
              }
              if ( (dwFileAttributes & 0x20) != 0 )
              {
                CheckDlgButton(hWnd, 13077, 1u);
                dwFileAttributes = FindFileData.dwFileAttributes;
              }
              if ( (dwFileAttributes & 2) != 0 )
                CheckDlgButton(hWnd, 13076, 1u);
            }
          }
        }
      }
      else if ( a2 == 273
             && (_WORD)a3 == 12323
             && !SHInvokeCommandOnPidl(
                   *(const ITEMIDLIST **)(WindowLongW + 56),
                   0,
                   (const struct _ITEMIDLIST_ABSOLUTE *)"undelete",
                   HIDWORD(v19),
                   v25) )
      {
        v5 = GetDlgItem(hWnd, 12323);
        EnableWindow(v5, 0);
      }
      return 0;
    }
LABEL_35:
    RelayMessageToChildren(hWnd, a3, dwNewLong);
    return 0;
  }
  return (unsigned int)(*(_DWORD *)(dwNewLong + 8) + 202) <= 2;
}
