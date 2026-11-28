/*
 * XREFs of _CreateLinkToPidl@20 @ 0x69A743C0
 * Callers:
 *     ?_CreateLinkRetryDesktop@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAGKIPAPAU2@@Z @ 0x69A73D2A (-_CreateLinkRetryDesktop@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAGKIPAPAU2@@Z.c)
 *     ?CreateLinkAndOrderItem@@YGJPAUIShellFolder@@PBG1PBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x69A92F69 (-CreateLinkAndOrderItem@@YGJPAUIShellFolder@@PBG1PBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _IsIDListFolderShortcut@4 @ 0x69A0E866 (_IsIDListFolderShortcut@4.c)
 *     _TouchFile@4 @ 0x69A67AD1 (_TouchFile@4.c)
 *     ?IsHttpUri@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A73537 (-IsHttpUri@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 *     _SHGetLocalizedName@16 @ 0x69A74EA0 (_SHGetLocalizedName@16.c)
 *     _SHSetLocalizedName@12 @ 0x69A75640 (_SHSetLocalizedName@12.c)
 *     _SetLinkFlags@12 @ 0x69A86847 (_SetLinkFlags@12.c)
 */

HRESULT __fastcall CreateLinkToPidl(ITEMIDLIST *a1, const WCHAR *a2, unsigned __int16 *a3, ITEMIDLIST *a4, __int16 a5)
{
  HRESULT v6; // edi
  __int16 v7; // bx
  char v8; // si
  const unsigned __int16 *v9; // ecx
  void *v10; // ecx
  GUID *v11; // eax
  int v12; // eax
  int v13; // eax
  LPITEMIDLIST v14; // esi
  LPITEMIDLIST v15; // eax
  size_t v17; // [esp-Ch] [ebp-660h]
  size_t v18; // [esp-4h] [ebp-658h]
  size_t v19; // [esp-4h] [ebp-658h]
  unsigned int v20; // [esp+0h] [ebp-654h]
  int *v21; // [esp+0h] [ebp-654h]
  const WCHAR *v22; // [esp+0h] [ebp-654h]
  unsigned int *v23; // [esp+4h] [ebp-650h]
  unsigned int v24; // [esp+4h] [ebp-650h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-650h]
  LPITEMIDLIST v27; // [esp+1Ch] [ebp-638h] BYREF
  LPVOID pv; // [esp+20h] [ebp-634h] BYREF
  LPCITEMIDLIST pidl; // [esp+24h] [ebp-630h] BYREF
  void *ppv; // [esp+28h] [ebp-62Ch] BYREF
  int pidsRes; // [esp+2Ch] [ebp-628h] BYREF
  WCHAR pszResModule[260]; // [esp+30h] [ebp-624h] BYREF
  WCHAR ExistingFileName[260]; // [esp+238h] [ebp-41Ch] BYREF
  WCHAR pszPathOut[262]; // [esp+440h] [ebp-214h] BYREF

  LODWORD(v18) = 520;
  v27 = a4;
  pidl = a1;
  v6 = -2147467259;
  memset(ExistingFileName, 0, v18);
  pv = (LPVOID)1614872576;
  SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, a1, ExistingFileName, 0x104u, (unsigned __int16 *)&pv, v20, v23);
  if ( ((unsigned int)pv & 0x20000000) != 0 )
  {
    if ( ((unsigned int)pv & 0x20010000) == 0x20010000 && IsIDListFolderShortcut(a1) )
      v7 = a5 | 8;
    else
      v7 = a5;
  }
  else
  {
    v7 = a5 & 0xFFF7;
    if ( ((unsigned int)pv & 0x40000000) == 0 && IsHttpUri(a1) )
      v7 = a5 & 0xFEF7 | 0x100;
  }
  v8 = 2 * (v7 & 1) + 1;
  if ( (v7 & 8) != 0 )
    v8 |= 8u;
  if ( (v7 & 0x100) != 0 )
    v8 = v8 & 0xD5 | 0x20;
  if ( (v7 & 0x10) != 0 )
    v8 |= 4u;
  if ( (v7 & 0x40) != 0 )
    v8 |= 0x10u;
  LODWORD(v19) = 520;
  memset(pszPathOut, 0, v19);
  if ( _GetNewLinkInfo(a2, (ITEMIDLIST *)pidl, a3, (char *)pszPathOut, v9, (unsigned __int16 *)&pidsRes, v8, v21, v24) )
  {
    ppv = 0;
    if ( (v7 & 0x10) != 0 )
    {
      HIDWORD(v17) = a2;
      LODWORD(v17) = 260;
      PathCchCombine(pszPathOut, v17, pszPathOut, v22);
    }
    if ( pidsRes )
    {
      if ( CopyFileW(ExistingFileName, pszPathOut, 1) )
      {
        if ( SHGetLocalizedName(ExistingFileName, pszResModule, 0x104u, &pidsRes) >= 0 )
          SHSetLocalizedName(pszPathOut, pszResModule, pidsRes);
        TouchFile(pszPathOut);
        SHChangeNotify(2, 5u, pszPathOut, 0);
        SHChangeNotify(0x40000, 5u, pszPathOut, 0);
        v6 = 0;
      }
      else
      {
        v6 = SHGetUIObjectFromFullPIDL(pidl, 0, (int)&_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
      }
    }
    else
    {
      if ( (v7 & 8) != 0 )
      {
        v11 = &CLSID_FolderShortcut;
      }
      else
      {
        v11 = &CLSID_InternetShortcut;
        if ( (v7 & 0x100) == 0 )
          v11 = &CLSID_ShellLink;
      }
      v6 = SHCoCreateInstance(0, v11, 0, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
      if ( v6 >= 0 )
      {
        if ( (v7 & 0x20) == 0 )
          SetLinkFlags(ppv, 0x80000);
        v12 = *(_DWORD *)ppv;
        if ( (v7 & 0x100) != 0 )
          v13 = (*(int (__thiscall **)(_DWORD, void *, WCHAR *))(v12 + 80))(
                  *(_DWORD *)(v12 + 80),
                  ppv,
                  ExistingFileName);
        else
          v13 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST))(v12 + 20))(*(_DWORD *)(v12 + 20), ppv, pidl);
        v6 = v13;
        if ( ExistingFileName[0] && ((unsigned int)pv & 0x60400000) == 0x40400000 )
        {
          PathRemoveFileSpecW(ExistingFileName);
          (*(void (__thiscall **)(_DWORD, void *, WCHAR *))(*(_DWORD *)ppv + 36))(
            *(_DWORD *)(*(_DWORD *)ppv + 36),
            ppv,
            ExistingFileName);
        }
      }
    }
    v10 = ppv;
    if ( ppv )
    {
      if ( v6 >= 0 )
      {
        v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, LPCITEMIDLIST *))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_0000010b_0000_0000_c000_000000000046,
               &pidl);
        if ( v6 >= 0 )
        {
          if ( (v7 & 0x80u) != 0 )
            SetLinkFlags(ppv, 0x200000);
          v6 = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, WCHAR *, int))(*(_DWORD *)&pidl->mkid.cb + 24))(
                 *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 24),
                 pidl,
                 pszPathOut,
                 1);
          if ( v6 >= 0
            && (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, LPVOID *))(*(_DWORD *)&pidl->mkid.cb + 32))(
                 *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 32),
                 pidl,
                 &pv) >= 0
            && pv )
          {
            v6 = StringCchCopyW(260, (char *)pszPathOut, (unsigned __int16 *)pv, (unsigned int)v22, v25);
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
            *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
            pidl);
        }
        v10 = ppv;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
  v14 = v27;
  if ( v27 )
  {
    if ( v6 < 0 )
    {
      v15 = 0;
    }
    else
    {
      SHSimpleIDListFromFindDataAndFlags(pszPathOut, (int)v10, &v27);
      v15 = v27;
    }
    *(_DWORD *)&v14->mkid.cb = v15;
  }
  return v6;
}
