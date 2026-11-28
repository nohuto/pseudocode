/*
 * XREFs of ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B74B13 (-InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     _PathIsShortcut@8 @ 0x69A6609A (_PathIsShortcut@8.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69B6B333 (-CoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     ?GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B6B6E7 (-GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ?SetPidlToWindow@@YGHPAUHWND__@@IPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B75140 (-SetPidlToWindow@@YGHPAUHWND__@@IPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YGJPBGPAGK@Z @ 0x69B7639B (-_GetVolumeNameForVolumeMountPoint@@YGJPBGPAGK@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AAEXXZ @ 0x69B7642A (-_HideMotw@CFilePropSheetPage@@AAEXXZ.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z @ 0x69B80BF8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     _SetDateTimeTextEx@16 @ 0x69B8224A (_SetDateTimeTextEx@16.c)
 *     _SetDlgItemTextWithToolTip@16 @ 0x69B822BD (_SetDlgItemTextWithToolTip@16.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 *     _SHBeginLabelEdit@20 @ 0x69CB7B29 (_SHBeginLabelEdit@20.c)
 */

int __thiscall CFilePropSheetPage::_InitSingleFilePrsht(CFilePropSheetPage *this)
{
  DWORD v2; // ecx
  const WCHAR *v3; // eax
  WCHAR *ExtensionW; // edi
  const WCHAR *v5; // ecx
  HICON ImageW; // esi
  unsigned __int16 *v7; // ecx
  HWND DlgItem; // eax
  WCHAR *v9; // eax
  HWND v10; // eax
  const ITEMIDLIST *v11; // ecx
  HWND v12; // eax
  int *v13; // esi
  HWND v14; // eax
  HWND v15; // eax
  HWND v16; // eax
  const WCHAR *v17; // ecx
  unsigned __int16 *v18; // eax
  const struct _GUID *v19; // ecx
  const WCHAR *v20; // edx
  const ITEMIDLIST *v21; // eax
  struct IShellItem *v22; // eax
  int v23; // eax
  HWND v25; // [esp-14h] [ebp-F4Ch]
  HWND v26; // [esp-Ch] [ebp-F44h]
  size_t v27; // [esp-4h] [ebp-F3Ch]
  UINT v28; // [esp-4h] [ebp-F3Ch]
  UINT v29; // [esp+0h] [ebp-F38h]
  unsigned int v30; // [esp+0h] [ebp-F38h]
  unsigned __int16 *v31; // [esp+0h] [ebp-F38h]
  LPARAM v32; // [esp+0h] [ebp-F38h]
  const struct _GUID *v33; // [esp+0h] [ebp-F38h]
  UINT v34; // [esp+4h] [ebp-F34h]
  HICON v35; // [esp+4h] [ebp-F34h]
  const unsigned __int16 *v36; // [esp+4h] [ebp-F34h]
  void **v37; // [esp+4h] [ebp-F34h]
  WCHAR pszPath[2]; // [esp+10h] [ebp-F28h] BYREF
  WCHAR v39[260]; // [esp+1Ch] [ebp-F1Ch] BYREF
  _BYTE v40[160]; // [esp+224h] [ebp-D14h] BYREF
  void *ppv; // [esp+2C4h] [ebp-C74h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+2C8h] [ebp-C70h] BYREF
  int v43; // [esp+2CCh] [ebp-C6Ch] BYREF
  unsigned int v44; // [esp+2D0h] [ebp-C68h] BYREF
  const ITEMIDLIST *v45; // [esp+2D4h] [ebp-C64h] BYREF
  WCHAR v46[762]; // [esp+2D8h] [ebp-C60h] BYREF
  WCHAR VolumeNameBuffer[262]; // [esp+8CCh] [ebp-66Ch] BYREF
  WCHAR Buffer[260]; // [esp+AD8h] [ebp-460h] BYREF
  WCHAR String[260]; // [esp+CE0h] [ebp-258h] BYREF
  WCHAR v50[38]; // [esp+EE8h] [ebp-50h] BYREF
  int v51; // [esp+F34h] [ebp-4h]

  LODWORD(v27) = 692;
  memset(pszPath, 0, v27);
  SHGetFileInfoW(pszPath, v2, (SHFILEINFOW *)0x728, v29, v34);
  v3 = (const WCHAR *)*((_DWORD *)this + 5);
  if ( !v3 )
    v3 = &pszSubIdList;
  ExtensionW = PathFindExtensionW(v3);
  if ( StrCmpICW(ExtensionW, L".ani") )
    goto LABEL_10;
  v5 = (const WCHAR *)*((_DWORD *)this + 5);
  if ( !v5 )
    v5 = &pszSubIdList;
  ImageW = (HICON)LoadImageW(0, v5, 1u, 0, 0, 0x10u);
  if ( !ImageW )
  {
LABEL_10:
    ImageW = *(HICON *)pszPath;
  }
  else
  {
    if ( *(_DWORD *)pszPath )
      DestroyIcon(*(HICON *)pszPath);
    *(_DWORD *)pszPath = ImageW;
  }
  ReplaceDlgIcon((HWND)ImageW, v30, v35);
  *((_DWORD *)this + 316) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    SetDlgItemTextW(*((HWND *)this + 4), 13059, Buffer);
    v7 = (unsigned __int16 *)*((_DWORD *)this + 5);
    if ( !v7 )
      v7 = (unsigned __int16 *)&pszSubIdList;
    if ( _GetVolumeNameForVolumeMountPoint(Buffer, v7, v7, v31, (unsigned int)v36) < 0
      || !GetVolumeInformationW(Buffer, VolumeNameBuffer, 0x105u, 0, 0, 0, (LPWSTR)this + 584, 0x30u) )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 4), 14425);
      EnableWindow(DlgItem, 0);
      LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 261);
    }
    SetDlgItemTextW(*((HWND *)this + 4), 14423, VolumeNameBuffer);
  }
  else
  {
    if ( *ExtensionW )
    {
      LoadStringW(g_hinst, 0x8019u, v50, 32);
      StringCchPrintfW((va_list)ExtensionW, String, 260, v50, v40, ExtensionW);
      v9 = String;
    }
    else
    {
      v9 = (WCHAR *)v40;
    }
    SetDlgItemTextW(*((HWND *)this + 4), 13059, v9);
  }
  StringCchCopyW(260, (char *)this + 644, v39, (unsigned int)v31, v36);
  SetDlgItemTextW(*((HWND *)this + 4), 13156, v39);
  if ( *((_DWORD *)this + 6)
    && SHBindToFolderIDListParentEx(
         0,
         *((LPCITEMIDLIST *)this + 6),
         0,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &ppv,
         &ppidlLast) >= 0 )
  {
    v10 = GetDlgItem(*((HWND *)this + 4), 13156);
    SHBeginLabelEdit(ppv, ppidlLast, v10, 0LL);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( *((_DWORD *)this + 291) )
  {
    v11 = (const ITEMIDLIST *)*((_DWORD *)this + 6);
    if ( v11 && SHGetUIObjectFromFullPIDL(v11, 0, (int)&_GUID_000214f9_0000_0000_c000_000000000046, &ppidlLast) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, char *))(*(_DWORD *)&ppidlLast->mkid.cb + 16))(
             *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 16),
             ppidlLast,
             (char *)this + 1380) >= 0
        && SetPidlToWindow(
             *((HWND *)this + 4),
             *((const ITEMIDLIST **)this + 345),
             v32,
             (const struct _ITEMIDLIST_ABSOLUTE *)HIDWORD(v32)) )
      {
        *((_DWORD *)this + 346) = 0;
      }
      if ( (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, WCHAR *, int))(*(_DWORD *)&ppidlLast->mkid.cb + 24))(
             *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 24),
             ppidlLast,
             v46,
             1024) >= 0 )
        SetDlgItemTextW(*((HWND *)this + 4), 14144, v46);
      (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&ppidlLast->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 8),
        ppidlLast);
    }
    SetDateTimeTextEx(*((HWND *)this + 4), 13072, (FILETIME *)((char *)this + 52), 0xCu);
  }
  else
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *((_DWORD *)this + 12), *((_DWORD *)this + 12));
    if ( (*((_BYTE *)this + 48) & 0x10) != 0 )
    {
      v25 = (HWND)*((_DWORD *)this + 4);
      *((_DWORD *)this + 320) = 2;
      SendDlgItemMessageW(v25, 13075, 0xF4u, 6uLL, v32);
    }
    v28 = *((_DWORD *)this + 320);
    v26 = (HWND)*((_DWORD *)this + 4);
    qmemcpy((char *)this + 1308, (char *)this + 1280, 0x1Cu);
    CheckDlgButton(v26, 13075, v28);
    CheckDlgButton(*((HWND *)this + 4), 13076, *((_DWORD *)this + 321));
    if ( *((_DWORD *)this + 341) )
    {
      v12 = GetDlgItem(*((HWND *)this + 4), 13156);
      EnableWindow(v12, 0);
    }
    v13 = (int *)((char *)this + 48);
    if ( (*((_BYTE *)this + 48) & 4) != 0 )
    {
      v14 = GetDlgItem(*((HWND *)this + 4), 13076);
      EnableWindow(v14, 0);
    }
    if ( *((_BYTE *)this + 30) )
    {
      v15 = GetDlgItem(*((HWND *)this + 4), 13077);
      DestroyWindow(v15);
    }
    else if ( !*((_DWORD *)this + 2) )
    {
      v16 = GetDlgItem(*((HWND *)this + 4), 13154);
      DestroyWindow(v16);
      CheckDlgButton(*((HWND *)this + 4), 13077, *((_DWORD *)this + 322));
    }
    CFilePropSheetPage::_UpdateSizeField(this, (const struct _WIN32_FIND_DATAW *)((char *)this + 48));
    if ( (*(_BYTE *)v13 & 0x10) == 0 )
    {
      v17 = (const WCHAR *)*((_DWORD *)this + 5);
      if ( !v17 )
        v17 = &pszSubIdList;
      if ( PathIsShortcut(v17, *v13) )
        *((_DWORD *)this + 3) = 1;
      CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
    v18 = (unsigned __int16 *)*((_DWORD *)this + 5);
    if ( !v18 )
      v18 = (unsigned __int16 *)&pszSubIdList;
    StringCchCopyW(260, (char *)String, v18, v32, (const unsigned __int16 *)HIDWORD(v32));
    PathRemoveFileSpecW(String);
    SetDlgItemTextWithToolTip(*((HWND *)this + 4), 13065, String, (int)this + 640);
    *((_BYTE *)this + 1304) = 0;
    if ( !SHWindowsPolicy(POLID_HideZoneInfoOnProperties) )
    {
      v20 = (const WCHAR *)*((_DWORD *)this + 5);
      if ( !v20 )
        v20 = &pszSubIdList;
      if ( CoCreateInstanceAndLoadFromFile((int)v20, v19, (unsigned __int16 *)this + 694, v33, v37) >= 0
        && (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 347) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 347) + 12),
             *((_DWORD *)this + 347),
             &v44) >= 0 )
      {
        *((_BYTE *)this + 1304) = 1;
      }
    }
    if ( !*((_BYTE *)this + 1304) )
      CFilePropSheetPage::_HideMotw((HWND *)this);
    if ( *((_DWORD *)this + 325) )
    {
      v21 = 0;
      v45 = 0;
      v51 = 0;
      if ( *((_DWORD *)this + 6) )
      {
        v22 = (struct IShellItem *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v45);
        GetSourceEnterpriseId(*((const ITEMIDLIST **)this + 6), v22);
        v21 = v45;
        if ( v45 )
        {
          if ( (int)EdpCheckAccess(v45, 0, &v43) >= 0 && v43 == 2 )
          {
            v23 = *((_DWORD *)this + 317);
            *((_BYTE *)this + 28) = 0;
            *(_DWORD *)(v23 + 644) = 0;
          }
          v21 = v45;
        }
      }
      v51 = -1;
      if ( v21 )
      {
        v44 = (unsigned int)CoTaskMemFree;
        ppidlLast = v21;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v44, &ppidlLast);
      }
    }
  }
  return 1;
}
