/*
 * XREFs of ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _AddToDirList@8 @ 0x69A1D139 (_AddToDirList@8.c)
 *     _IsInDirList@8 @ 0x69A1D1E2 (_IsInDirList@8.c)
 *     ?ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z @ 0x69C15796 (-ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_FileDescToWin32FileData@@YGJPBU_FILEDESCRIPTORW@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C5D643 (-_FileDescToWin32FileData@@YGJPBU_FILEDESCRIPTORW@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReportCopyError@@YGXPAUHWND__@@PBGJ@Z @ 0x69C5D7E5 (-_ReportCopyError@@YGXPAUHWND__@@PBGJ@Z.c)
 */

int __userpurge ValidateCreateFileFromClip@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        HWND a3,
        WCHAR *lpFileName,
        int a5,
        const unsigned __int16 *a6,
        struct YNLIST *a7)
{
  HANDLE FirstFileW; // eax
  PWSTR v10; // edx
  __int16 v11; // cx
  LPWSTR FileNameW; // eax
  WCHAR *v13; // esi
  int v14; // ecx
  int v15; // ebx
  HRESULT v16; // eax
  HWND v17; // ecx
  int *v18; // esi
  int *v19; // esi
  size_t v20; // [esp-8h] [ebp-73Ch]
  size_t v21; // [esp-4h] [ebp-738h]
  int v23; // [esp-4h] [ebp-738h]
  const unsigned __int16 *v24; // [esp+0h] [ebp-734h]
  const WCHAR *v25; // [esp+0h] [ebp-734h]
  const unsigned __int16 *v26; // [esp+0h] [ebp-734h]
  struct _WIN32_FIND_DATAW *v27; // [esp+4h] [ebp-730h]
  int v28; // [esp+4h] [ebp-730h]
  _DWORD v29[4]; // [esp+14h] [ebp-720h] BYREF
  int v30; // [esp+24h] [ebp-710h]
  int v31; // [esp+28h] [ebp-70Ch]
  int v32; // [esp+2Ch] [ebp-708h]
  int v33; // [esp+30h] [ebp-704h]
  _DWORD v34[11]; // [esp+34h] [ebp-700h] BYREF
  PWSTR v35; // [esp+60h] [ebp-6D4h] BYREF
  void *ppv; // [esp+64h] [ebp-6D0h] BYREF
  void *v37; // [esp+68h] [ebp-6CCh] BYREF
  WCHAR *v38; // [esp+6Ch] [ebp-6C8h] BYREF
  char v39; // [esp+70h] [ebp-6C4h]
  _WIN32_FIND_DATAW FindFileData; // [esp+2C0h] [ebp-474h] BYREF
  PWSTR pszPath; // [esp+510h] [ebp-224h] BYREF
  int v42; // [esp+514h] [ebp-220h] BYREF
  LPCITEMIDLIST pidl; // [esp+518h] [ebp-21Ch] BYREF
  WCHAR Buffer[266]; // [esp+51Ch] [ebp-218h] BYREF
  int v45; // [esp+730h] [ebp-4h]

  v42 = a2;
  v38 = lpFileName;
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  if ( FirstFileW == (HANDLE)-1 )
    return 6;
  FindClose(FirstFileW);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    (char *)lpFileName,
    0xFFFFFFFF);
  v45 = 0;
  if ( pszPath )
  {
    v10 = pszPath;
    do
      v11 = *v10++;
    while ( v11 != (_WORD)v45 );
    LODWORD(v21) = v10 - (pszPath + 1) + 1;
    PathCchRemoveFileSpec(pszPath, v21);
    FileNameW = PathFindFileNameW(lpFileName);
    v13 = pszPath;
    if ( ResolveShortNameCollisions(FileNameW, pszPath, (const unsigned __int16 *)&FindFileData, v24, v27) )
    {
      v45 = -1;
      v38 = v13;
      pidl = (LPCITEMIDLIST)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&pidl, &v38);
      return 6;
    }
  }
  else
  {
    v13 = 0;
  }
  if ( _FileDescToWin32FileData((const struct _FILEDESCRIPTORW *)HIDWORD(v21), v27) < 0 )
  {
    v45 = -1;
    if ( v13 )
    {
      v38 = v13;
      pidl = (LPCITEMIDLIST)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&pidl, &v38);
    }
    return 7;
  }
  ppv = 0;
  v37 = 0;
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    Buffer[0] = 0;
  HIDWORD(v20) = a1 + 72;
  LODWORD(v20) = 260;
  if ( PathCchAppend(Buffer, v20, v25) >= 0
    && SHSimpleIDListFromFindDataAndFlags(Buffer, v14, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  v15 = 7;
  v16 = SHCreateItemFromParsingName(lpFileName, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v37);
  if ( v16 < 0 )
  {
    if ( v16 != -2147024894 )
      goto LABEL_52;
    goto LABEL_50;
  }
  if ( (FindFileData.dwFileAttributes & 0x10) == 0 || (v39 & 0x10) != 0 )
  {
    if ( (FindFileData.dwFileAttributes & 0x10) == 0 && (v39 & 0x10) != 0 )
    {
      _ReportCopyError(v17, v26, v28);
      AddToDirList(lpFileName, a5 + 16, (int)lpFileName);
      goto LABEL_52;
    }
    if ( IsInDirList(a5, (int)lpFileName) )
      goto LABEL_50;
    v35 = (PWSTR)(a5 + 16);
    if ( IsInDirList(a5 + 16, (int)lpFileName) )
    {
LABEL_28:
      v23 = 7;
      goto LABEL_51;
    }
    v15 = 2;
    v29[2] = 2;
    v34[2] = a3;
    v34[8] = v42;
    v34[3] = ppv;
    v34[0] = 0;
    v34[1] = 0;
    memset(&v34[5], 0, 12);
    v34[9] = 0;
    v34[10] = 0;
    v29[0] = 76;
    v29[1] = 8;
    v29[3] = 0;
    v34[4] = v37;
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      v18 = STCONFIRM_REPLACE_STORAGE;
    }
    else
    {
      v30 = STCONFIRM_REPLACE_STREAM[0];
      v31 = STCONFIRM_REPLACE_STREAM[1];
      v32 = STCONFIRM_REPLACE_STREAM[2];
      v33 = STCONFIRM_REPLACE_STREAM[3];
      if ( (FindFileData.dwFileAttributes & 4) != 0 )
      {
        v18 = STCONFIRM_REPLACE_SYSTEM_STREAM;
      }
      else
      {
        if ( (FindFileData.dwFileAttributes & 1) == 0 )
        {
LABEL_36:
          if ( (int)STORAGE_SHConfirmOperation(v29, &v42, &pidl) < 0 )
            goto LABEL_52;
          if ( v42 )
          {
            if ( v42 == 1 )
            {
              if ( pidl )
                *(_DWORD *)(a5 + 28) = 1;
              else
                AddToDirList(v38, (int)v35, (int)v34);
              goto LABEL_28;
            }
            if ( v42 <= 1 )
              goto LABEL_52;
            if ( v42 > 3 )
            {
              if ( v42 > 5 )
                goto LABEL_52;
              v23 = 2;
LABEL_51:
              v15 = v23;
              goto LABEL_52;
            }
          }
          if ( pidl )
            *(_DWORD *)(a5 + 12) = 1;
          else
            AddToDirList(v38, a5, (int)v34);
LABEL_50:
          v23 = 6;
          goto LABEL_51;
        }
        v18 = STCONFIRM_REPLACE_READONLY_STREAM;
      }
    }
    v30 = *v18;
    v19 = v18 + 1;
    v31 = *v19++;
    v32 = *v19;
    v33 = v19[1];
    goto LABEL_36;
  }
  _ReportCopyError(v17, v26, v28);
LABEL_52:
  SafeRelease<IBrowserProgressSessionProvider>((int *)&v37);
  SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
  v45 = -1;
  if ( pszPath )
  {
    v35 = pszPath;
    v38 = (WCHAR *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v35);
  }
  return v15;
}
