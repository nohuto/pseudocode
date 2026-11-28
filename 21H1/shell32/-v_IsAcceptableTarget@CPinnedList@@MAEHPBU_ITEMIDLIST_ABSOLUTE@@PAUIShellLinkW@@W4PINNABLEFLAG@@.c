/*
 * XREFs of ?v_IsAcceptableTarget@CPinnedList@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C4ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z @ 0x698C48C1 (-_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z @ 0x698C48F7 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z @ 0x698FCE20 (-GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __stdcall CPinnedList::v_IsAcceptableTarget(
        const ITEMIDLIST *a1,
        IUnknown *a2,
        char a3,
        _DWORD *a4,
        _DWORD *a5,
        int a6,
        _DWORD *a7)
{
  int v7; // ebp
  BOOL v8; // ebx
  _DWORD *v9; // eax
  unsigned int v10; // edi
  void *AppPathFromShortcut; // ecx
  int v13; // edi
  const ITEMIDLIST *v14; // eax
  bool v15; // zf
  WCHAR *p_pszPath; // eax
  const WCHAR *ExtensionW; // eax
  const WCHAR *v18; // esi
  int v19; // esi
  CPinnedList *v20; // ecx
  int v21; // eax
  int v22; // eax
  unsigned int v23; // [esp+0h] [ebp-448h]
  unsigned __int16 *v24; // [esp+0h] [ebp-448h]
  unsigned int *v25; // [esp+4h] [ebp-444h]
  int v26; // [esp+4h] [ebp-444h]
  unsigned __int16 v27[2]; // [esp+14h] [ebp-434h] BYREF
  IUnknown *ppunk; // [esp+18h] [ebp-430h] BYREF
  void *ppv; // [esp+1Ch] [ebp-42Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+20h] [ebp-428h] BYREF
  void *v31; // [esp+24h] [ebp-424h] BYREF
  WCHAR pszBuf[260]; // [esp+28h] [ebp-420h] BYREF
  struct IShellItem pszPath; // [esp+230h] [ebp-218h] BYREF
  __int16 v34; // [esp+234h] [ebp-214h]
  __int16 v35; // [esp+236h] [ebp-212h]
  int v36; // [esp+444h] [ebp-4h]

  v8 = 1;
  *(_DWORD *)v27 = a6;
  pidl = a1;
  if ( a7 )
    *a7 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a4 )
    *a4 = 0;
  v9 = *(_DWORD **)v27;
  *(_DWORD *)v27 = 1073807360;
  *v9 = 0;
  if ( SHGetNameAndFlagsW(pszBuf, 0x104u, v27, v23, v25) >= 0 )
  {
    v10 = *(_DWORD *)v27;
    if ( (*(_DWORD *)v27 & 0x40000000) == 0 )
      return (a3 & 1) == 0;
    v8 = 0;
    if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      return v8;
    v31 = 0;
    v36 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v31);
    if ( TaskbarPinHelper::GetTaskbarPinnableItem(&v31, ppv, v7) < 0 )
    {
      AppPathFromShortcut = ppv;
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      AppPathFromShortcut = v31;
      v31 = 0;
      ppv = AppPathFromShortcut;
    }
    v13 = v10 & 0x10000;
    v8 = 1;
    v14 = (const ITEMIDLIST *)(v13 != 0);
    ppunk = 0;
    pidl = v14;
    LOWORD(pszPath.lpVtbl) = 0;
    if ( !v13 )
      goto LABEL_22;
    if ( a2 )
    {
      IUnknown_Set(&ppunk, a2);
    }
    else
    {
      AppPathFromShortcut = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, IUnknown **))(*(_DWORD *)AppPathFromShortcut + 12))(
                                      *(_DWORD *)(*(_DWORD *)AppPathFromShortcut + 12),
                                      AppPathFromShortcut,
                                      0,
                                      &BHID_SFUIObject,
                                      &_GUID_000214f9_0000_0000_c000_000000000046,
                                      &ppunk);
      if ( (int)AppPathFromShortcut < 0 )
        goto LABEL_20;
    }
    AppPathFromShortcut = (void *)GetAppPathFromShortcut((struct IShellLinkW *)0x4000, &pszPath, 0x104u, v24, v26);
LABEL_20:
    v14 = pidl;
    if ( (int)AppPathFromShortcut < 0 )
    {
      v14 = 0;
      pidl = 0;
    }
LABEL_22:
    if ( (a3 & 1) != 0 )
    {
      v15 = v14 == 0;
      p_pszPath = (WCHAR *)&pszPath;
      if ( v15 )
        p_pszPath = pszBuf;
      ExtensionW = PathFindExtensionW(p_pszPath);
      v18 = ExtensionW;
      if ( ExtensionW )
      {
        if ( StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v18, L".MSC") )
          goto LABEL_40;
      }
    }
    if ( (a3 & 2) != 0
      && (LOWORD(pszPath.lpVtbl) != 58 || HIWORD(pszPath.lpVtbl) != 58 || v34 != 123 || !v35 ? (v19 = 0) : (v19 = 1),
          !CPinnedList::_IsLocalHardDisk((CPinnedList *)AppPathFromShortcut, pszBuf)
       || pidl
       && !v19
       && !CPinnedList::_IsLocalHardDisk(v20, (const unsigned __int16 *)&pszPath)
       && !PathIsURLW((LPCWSTR)&pszPath)) )
    {
LABEL_40:
      v8 = 0;
    }
    else if ( (a3 & 8) != 0 )
    {
      v8 = 0;
      if ( CoCreateInstance(
             &CLSID_StartMenuCacheAndAppResolver,
             0,
             3u,
             &_GUID_de25675a_72de_44b4_9373_05170450c140,
             (LPVOID *)&pidl) >= 0 )
      {
        v21 = *(_DWORD *)&pidl->mkid.cb;
        if ( ppunk )
          v22 = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, IUnknown *, void *))(v21 + 44))(
                  *(_DWORD *)(v21 + 44),
                  pidl,
                  ppunk,
                  ppv);
        else
          v22 = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, void *))(v21 + 40))(*(_DWORD *)(v21 + 40), pidl, ppv);
        v8 = v22 >= 0;
        (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
          *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
          pidl);
      }
    }
    SafeRelease<ICapabilities>((int *)&ppunk);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v31);
  }
  return v8;
}
