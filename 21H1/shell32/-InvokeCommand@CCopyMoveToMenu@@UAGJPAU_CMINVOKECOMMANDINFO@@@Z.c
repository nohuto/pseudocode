/*
 * XREFs of ?InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73D10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     _ILLoadFromStreamEx@8 @ 0x69AAB7F0 (_ILLoadFromStreamEx@8.c)
 *     _ILSaveToStream@8 @ 0x69AAB900 (_ILSaveToStream@8.c)
 *     _SHBrowseForFolderW@4 @ 0x69ABEAE0 (_SHBrowseForFolderW@4.c)
 *     ?_BFFSwitchToMyDocsIfPidlNotExist@@YGXPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7451C (-_BFFSwitchToMyDocsIfPidlNotExist@@YGXPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DoDragDrop@CCopyMoveToMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7466A (-_DoDragDrop@CCopyMoveToMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AAEXPAGI@Z @ 0x69C746E6 (-_GenerateDialogTitle@CCopyMoveToMenu@@AAEXPAGI@Z.c)
 */

int __stdcall CCopyMoveToMenu::InvokeCommand(CCopyMoveToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  const ITEMIDLIST *v2; // ecx
  int v3; // edx
  IStream *v4; // edi
  const ITEMIDLIST *v5; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v6; // ebx
  int v7; // ebx
  int v9; // [esp+0h] [ebp-608h]
  const struct ICIVERBTOIDMAP *v10; // [esp+8h] [ebp-600h]
  struct _ITEMIDLIST_ABSOLUTE **v11; // [esp+8h] [ebp-600h]
  unsigned int *v12; // [esp+Ch] [ebp-5FCh]
  unsigned int *v13; // [esp+Ch] [ebp-5FCh]
  LPCITEMIDLIST v14; // [esp+18h] [ebp-5F0h] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-5ECh] BYREF
  LPITEMIDLIST pidl; // [esp+20h] [ebp-5E8h] BYREF
  _DWORD v17[5]; // [esp+24h] [ebp-5E4h] BYREF
  struct _browseinfoW bi; // [esp+38h] [ebp-5D0h] BYREF
  WCHAR pszPath[260]; // [esp+60h] [ebp-5A8h] BYREF
  unsigned __int16 v20[462]; // [esp+268h] [ebp-3A0h] BYREF

  bi.iImage = (int)a2;
  if ( SHMapICIVerbToCmdID((unsigned int)&off_6982A718, (int)a2, (struct _CMINVOKECOMMANDINFO *)&v14, v10, v12) < 0 )
    return -2147024809;
  v2 = (const ITEMIDLIST *)*((_DWORD *)this + 6);
  if ( v14 != v2 )
    return -2147024809;
  v3 = *((_DWORD *)this + 8);
  if ( !v3 )
    return -2147024809;
  phkResult = 0;
  v17[0] = &pidl;
  v4 = 0;
  pidl = 0;
  v17[2] = v3;
  v17[3] = this;
  v17[1] = v2 != 0;
  bi.ulFlags = 1392;
  v17[4] = (char *)this + 28;
  bi.hwndOwner = a2->hwnd;
  bi.lpszTitle = v20;
  bi.lParam = (unsigned int)v17;
  bi.pidlRoot = 0;
  bi.pszDisplayName = 0;
  bi.lpfn = (BFFCALLBACK)BrowseCallback;
  CCopyMoveToMenu::_GenerateDialogTitle(this, v20, (unsigned int)v2);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 3u, &phkResult) )
  {
    v4 = SHOpenRegStream2W(phkResult, L"CopyMoveTo", L"LastFolder", 2u);
    if ( v4 )
      ILLoadFromStreamEx(v4, &pidl);
    _BFFSwitchToMyDocsIfPidlNotExist(v11);
  }
  IUnknown_EnableModeless(*((_DWORD *)this + 3), 0);
  v5 = SHBrowseForFolderW(&bi);
  v9 = *((_DWORD *)this + 3);
  v6 = (const struct _ITEMIDLIST_ABSOLUTE *)v5;
  v14 = v5;
  IUnknown_EnableModeless(v9, 1);
  if ( v6 )
    v7 = CCopyMoveToMenu::_DoDragDrop(this, (struct _CMINVOKECOMMANDINFO *)bi.iImage, v6);
  else
    v7 = -2147467259;
  if ( v4 )
  {
    if ( !v7
      && SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, v14, pszPath, 0x104u, 0, (unsigned int)v11, v13) >= 0
      && !PathIsNetworkPathW(pszPath) )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), IStream *, const unsigned int, _DWORD, _DWORD, int *))v4->Seek)(
        v4->Seek,
        v4,
        g_li0,
        0,
        0,
        &bi.iImage);
      ILSaveToStream(v4, v14);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v4->Release)(v4->Release, v4);
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  CoTaskMemFree((LPVOID)v14);
  CoTaskMemFree(pidl);
  return v7;
}
