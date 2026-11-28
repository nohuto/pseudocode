/*
 * XREFs of ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763
 * Callers:
 *     ?_FindTarget@@YGXPAULINKPROP_DATA@@@Z @ 0x69C49F65 (-_FindTarget@@YGXPAULINKPROP_DATA@@@Z.c)
 *     ?_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A360 (-_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _PathComposeWithArgs@8 @ 0x69A65F03 (_PathComposeWithArgs@8.c)
 *     _SetLinkFlags@12 @ 0x69A86847 (_SetLinkFlags@12.c)
 *     ?_DisableAllChildren@@YGXPAUHWND__@@@Z @ 0x69C49CE9 (-_DisableAllChildren@@YGXPAUHWND__@@@Z.c)
 *     ?_GetLinkExtraData@@YGPAXPAUIShellLinkW@@K@Z @ 0x69C49F84 (-_GetLinkExtraData@@YGPAXPAUIShellLinkW@@K@Z.c)
 *     ?_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z @ 0x69C4AEF4 (-_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z.c)
 */

void __thiscall _UpdateLinkDlg(int this)
{
  __int16 v2; // si
  DWORD v3; // ecx
  char *LinkExtraData; // eax
  int v5; // esi
  HWND DlgItem; // eax
  HWND v7; // eax
  HWND v8; // eax
  HWND v9; // eax
  HWND v10; // eax
  HWND v11; // eax
  HWND v12; // eax
  int (__thiscall *v13)(_DWORD, _DWORD, WCHAR *, int, _DWORD *, int); // ecx
  int v14; // eax
  DWORD v15; // ecx
  bool v16; // zf
  int (__thiscall *v17)(_DWORD, _DWORD, WCHAR *, int, _DWORD *, _DWORD); // ecx
  DWORD v18; // ecx
  const WCHAR *FileNameW; // eax
  void (__thiscall *v20)(_DWORD, _DWORD, WCHAR *, int); // esi
  HWND v21; // eax
  HWND v22; // eax
  void (__thiscall *v23)(_DWORD, _DWORD, HWND *); // ecx
  void (__thiscall *v24)(_DWORD, _DWORD, WCHAR *, int); // ecx
  HWND v25; // esi
  void (__thiscall *v26)(_DWORD, _DWORD, WCHAR *, int); // ecx
  void (__thiscall *v27)(_DWORD, _DWORD, unsigned int *); // ecx
  signed int v28; // eax
  void (__thiscall *v29)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int i; // ecx
  int v31; // ecx
  UINT v32; // edi
  int (__thiscall *v33)(_DWORD, _DWORD, DWORD *); // ecx
  struct IShellFolder *v34; // ecx
  HWND v35; // esi
  int (__thiscall *v36)(_DWORD, _DWORD, LPCITEMIDLIST *); // ecx
  HWND v37; // eax
  HWND v38; // [esp-Ch] [ebp-B88h]
  HWND v39; // [esp-8h] [ebp-B84h]
  WPARAM v40; // [esp-8h] [ebp-B84h]
  HLOCAL v41; // [esp-4h] [ebp-B80h]
  ITEMIDLIST *v42; // [esp-4h] [ebp-B80h]
  UINT v43; // [esp+0h] [ebp-B7Ch]
  LPARAM v44; // [esp+0h] [ebp-B7Ch]
  UINT v45; // [esp+0h] [ebp-B7Ch]
  unsigned int v46; // [esp+0h] [ebp-B7Ch]
  LPARAM v47; // [esp+0h] [ebp-B7Ch]
  LPARAM v48; // [esp+0h] [ebp-B7Ch]
  struct LINKPROP_DATA *v49; // [esp+0h] [ebp-B7Ch]
  HWND v50; // [esp+0h] [ebp-B7Ch]
  unsigned int v51; // [esp+0h] [ebp-B7Ch]
  UINT v52; // [esp+4h] [ebp-B78h]
  const unsigned __int16 *v53; // [esp+4h] [ebp-B78h]
  unsigned int *v54; // [esp+4h] [ebp-B78h]
  HICON v55; // [esp+4h] [ebp-B78h]
  unsigned int *v56; // [esp+4h] [ebp-B78h]
  HWND hWnd; // [esp+10h] [ebp-B6Ch] BYREF
  _DWORD v58[148]; // [esp+14h] [ebp-B68h] BYREF
  WCHAR pszPath[6]; // [esp+264h] [ebp-918h] BYREF
  WCHAR String[260]; // [esp+270h] [ebp-90Ch] BYREF
  WCHAR v61[80]; // [esp+478h] [ebp-704h] BYREF
  unsigned int v62[4]; // [esp+518h] [ebp-664h] BYREF
  unsigned int v63; // [esp+528h] [ebp-654h] BYREF
  DWORD pcchValueBuf; // [esp+52Ch] [ebp-650h] BYREF
  LPCITEMIDLIST pidl2; // [esp+530h] [ebp-64Ch] BYREF
  unsigned int v66; // [esp+534h] [ebp-648h] BYREF
  HLOCAL hMem; // [esp+538h] [ebp-644h] BYREF
  WCHAR Buffer[260]; // [esp+53Ch] [ebp-640h] BYREF
  WCHAR String1[260]; // [esp+744h] [ebp-438h] BYREF
  WCHAR String2[260]; // [esp+94Ch] [ebp-230h] BYREF
  WCHAR pszStr2[18]; // [esp+B54h] [ebp-28h] BYREF
  int v72; // [esp+B78h] [ebp-4h]

  v2 = SetLinkFlags(*(_DWORD **)(this + 4), 0, 0);
  *(_DWORD *)(this + 48) = SetLinkFlags(*(_DWORD **)(this + 4), 0, 0) & 0x2000;
  SHGetFileInfoW(pszPath, v3, (SHFILEINFOW *)0x200, v43, v52);
  SetDlgItemTextW(*(HWND *)(this + 8), 102, String);
  if ( (v2 & 0x1000) != 0 )
  {
    v39 = *(HWND *)(this + 8);
    pcchValueBuf = 260;
    hWnd = GetDlgItem(v39, 13059);
    _DisableAllChildren((HWND)v44);
    _UpdateLinkIcon((struct LINKPROP_DATA *)v44, (HICON)HIDWORD(v44));
    LinkExtraData = (char *)_GetLinkExtraData(*(_DWORD **)(this + 4));
    hMem = LinkExtraData;
    if ( LinkExtraData )
    {
      v5 = (int)(LinkExtraData + 268);
      if ( MsiQueryFeatureStateFromDescriptorW(LinkExtraData + 268) == 1 )
      {
        LoadStringW(g_hinst, 0x108Au, Buffer, 260);
LABEL_7:
        SetWindowTextW(hWnd, Buffer);
        EnableWindow(hWnd, 1);
        if ( hMem )
        {
          if ( !MsiGetProductInfoW((LPCWSTR)v5, L"ProductName", Buffer, &pcchValueBuf) )
          {
            DlgItem = GetDlgItem(*(HWND *)(this + 8), 13058);
            SetWindowTextW(DlgItem, Buffer);
          }
          LocalFree(hMem);
        }
        v7 = GetDlgItem(*(HWND *)(this + 8), 102);
        EnableWindow(v7, 1);
        v8 = GetDlgItem(*(HWND *)(this + 8), 12290);
        EnableWindow(v8, 1);
        v9 = GetDlgItem(*(HWND *)(this + 8), 13316);
        EnableWindow(v9, 1);
        v10 = GetDlgItem(*(HWND *)(this + 8), 13320);
        EnableWindow(v10, 1);
        v11 = GetDlgItem(*(HWND *)(this + 8), 13313);
        EnableWindow(v11, 1);
        v12 = GetDlgItem(*(HWND *)(this + 8), 13154);
        EnableWindow(v12, 1);
        goto LABEL_25;
      }
    }
    else
    {
      v5 = 268;
    }
    LoadStringW(g_hinst, 0x1089u, Buffer, 260);
    goto LABEL_7;
  }
  v13 = *(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, int, _DWORD *, int))(**(_DWORD **)(this + 4) + 12);
  v14 = v13(v13, *(_DWORD *)(this + 4), String1, 260, v58, 4);
  v16 = v14 == 0;
  if ( v14 < 0 )
  {
    v17 = *(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, int, _DWORD *, _DWORD))(**(_DWORD **)(this + 4) + 12);
    v16 = v17(v17, *(_DWORD *)(this + 4), String1, 260, v58, 0) == 0;
  }
  if ( v16 )
  {
    *(_DWORD *)(this + 16) = 1;
    if ( !(unsigned int)SHGetFileInfoW(pszPath, v15, (SHFILEINFOW *)0x410, v44, HIDWORD(v44))
      && SHExpandEnvironmentStringsW(String1, Buffer, 260)
      && lstrcmpW(String1, Buffer) )
    {
      SHGetFileInfoW(pszPath, v18, (SHFILEINFOW *)0x410, v45, (UINT)v53);
    }
    SetDlgItemTextW(*(HWND *)(this + 8), 13059, v61);
    StringCchCopyW(260, (char *)String2, String1, v45, v53);
    PathRemoveFileSpecW(String2);
    FileNameW = PathFindFileNameW(String2);
    SetDlgItemTextW(*(HWND *)(this + 8), 13065, FileNameW);
    v20 = *(void (__thiscall **)(_DWORD, _DWORD, WCHAR *, int))(**(_DWORD **)(this + 4) + 40);
    v20(v20, *(_DWORD *)(this + 4), String2, 260);
    PathComposeWithArgs(String1, String2, (unsigned int)v20);
    GetDlgItemTextW(*(HWND *)(this + 8), 13058, String2, 260);
    if ( lstrcmpW(String1, String2) )
      SetDlgItemTextW(*(HWND *)(this + 8), 13058, String1);
  }
  else
  {
    v38 = *(HWND *)(this + 8);
    *(_DWORD *)(this + 16) = 0;
    v21 = GetDlgItem(v38, 13058);
    EnableWindow(v21, 0);
    v22 = GetDlgItem(*(HWND *)(this + 8), 12290);
    EnableWindow(v22, 0);
    v23 = *(void (__thiscall **)(_DWORD, _DWORD, HWND *))(**(_DWORD **)(this + 4) + 16);
    v23(v23, *(_DWORD *)(this + 4), &hWnd);
    if ( hWnd )
    {
      SHGetNameAndFlagsW(
        (IBindCtx_vtbl *)0xC000,
        (const ITEMIDLIST *)hWnd,
        String1,
        0x104u,
        0,
        v44,
        (unsigned int *)HIDWORD(v44));
      qmemcpy(pszStr2, L"search-ms:", 0x16u);
      if ( !StrCmpNICW(String1, pszStr2, 10) )
        SHGetNameAndFlagsW((IBindCtx_vtbl *)0x4000, (const ITEMIDLIST *)hWnd, String1, 0x104u, 0, v46, v54);
      ILRemoveLastID((LPITEMIDLIST)hWnd);
      SHGetNameAndFlagsW(0, (const ITEMIDLIST *)hWnd, String2, 0x104u, 0, v46, v54);
      CoTaskMemFree(hWnd);
      SetDlgItemTextW(*(HWND *)(this + 8), 13065, String2);
      SetDlgItemTextW(*(HWND *)(this + 8), 13059, String1);
      SetDlgItemTextW(*(HWND *)(this + 8), 13058, String1);
    }
  }
LABEL_25:
  v24 = *(void (__thiscall **)(_DWORD, _DWORD, WCHAR *, int))(**(_DWORD **)(this + 4) + 32);
  v24(v24, *(_DWORD *)(this + 4), String2, 260);
  v25 = *(HWND *)(this + 8);
  PathQuoteSpacesW(String2);
  SetDlgItemTextW(v25, 12290, String2);
  v26 = *(void (__thiscall **)(_DWORD, _DWORD, WCHAR *, int))(**(_DWORD **)(this + 4) + 24);
  v26(v26, *(_DWORD *)(this + 4), String2, 260);
  SHLoadIndirectString(String2, String2, 0x104u, 0);
  SetDlgItemTextW(*(HWND *)(this + 8), 13313, String2);
  v27 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(this + 4) + 48);
  v27(v27, *(_DWORD *)(this + 4), &v63);
  SendDlgItemMessageW(*(HWND *)(this + 8), 13316, 0x401u, (unsigned __int16)v63, v44);
  SendDlgItemMessageW(*(HWND *)(this + 8), 13320, 0x14Bu, 0LL, v47);
  v28 = 4167;
  v66 = 4167;
  do
  {
    LoadStringW(g_hinst, v28, String2, 260);
    HIDWORD(v40) = String2;
    LODWORD(v40) = 0;
    SendDlgItemMessageW(*(HWND *)(this + 8), 13320, 0x143u, v40, v48);
    v28 = v66 + 1;
    v66 = v28;
  }
  while ( v28 <= 4169 );
  v29 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(this + 4) + 56);
  v29(v29, *(_DWORD *)(this + 4), &v66);
  for ( i = 0; i < 3; ++i )
  {
    if ( *(&dword_69895388 + i) == v66 )
      break;
  }
  SendDlgItemMessageW(*(HWND *)(this + 8), 13320, 0x14Eu, i != 3 ? i : 0, v48);
  _UpdateLinkIcon(v49, v55);
  if ( (int)IUnknown_GetClassID(*(_DWORD *)(this + 4), v62) >= 0 )
  {
    v31 = 0;
    while ( *(&CLSID_SymLink.Data1 + v31) == v62[v31] )
    {
      if ( ++v31 == 4 )
      {
        _DisableAllChildren(v50);
        v32 = 1033;
        v33 = *(int (__thiscall **)(_DWORD, _DWORD, DWORD *))(**(_DWORD **)(this + 4) + 16);
        if ( v33(v33, *(_DWORD *)(this + 4), &pcchValueBuf) >= 0 )
        {
          hWnd = 0;
          _GetAttributesFromFolderAndIDList(
            (const ITEMIDLIST *)pcchValueBuf,
            0,
            v34,
            (IShellFolder *)0x20000000,
            (struct IBindCtx *)&hWnd,
            v51,
            v56);
          v32 = hWnd != 0 ? 1033 : 1040;
          CoTaskMemFree((LPVOID)pcchValueBuf);
        }
        v35 = GetDlgItem(*(HWND *)(this + 8), 13318);
        LoadStringW(g_hinst, v32, Buffer, 260);
        SetWindowTextW(v35, Buffer);
        EnableWindow(v35, 1);
        break;
      }
    }
  }
  pidl2 = 0;
  v72 = 0;
  v36 = *(int (__thiscall **)(_DWORD, _DWORD, LPCITEMIDLIST *))(**(_DWORD **)(this + 4) + 16);
  if ( v36(v36, *(_DWORD *)(this + 4), &pidl2) >= 0 )
  {
    hMem = 0;
    LOBYTE(v72) = 1;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0, (LPITEMIDLIST *)&hMem) >= 0
      && ILIsParent((LPCITEMIDLIST)hMem, pidl2, 1) )
    {
      v37 = GetDlgItem(*(HWND *)(this + 8), 13318);
      EnableWindow(v37, 0);
    }
    LOBYTE(v72) = 2;
    v41 = hMem;
    hMem = 0;
    CoTaskMemFree(v41);
  }
  v72 = 3;
  v42 = (ITEMIDLIST *)pidl2;
  pidl2 = 0;
  CoTaskMemFree(v42);
}
