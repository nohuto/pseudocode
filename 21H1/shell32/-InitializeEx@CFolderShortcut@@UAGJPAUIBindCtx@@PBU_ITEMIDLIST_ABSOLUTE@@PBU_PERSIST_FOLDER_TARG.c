/*
 * XREFs of ?InitializeEx@CFolderShortcut@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69BB8390
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_ClearState@CFolderShortcut@@AAEXXZ @ 0x69BB9476 (-_ClearState@CFolderShortcut@@AAEXXZ.c)
 *     ?_LoadShortcut@CFolderShortcut@@AAEJXZ @ 0x69BB98B0 (-_LoadShortcut@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::InitializeEx(
        CFolderShortcut *this,
        struct IBindCtx *pbc,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  int Shortcut; // esi
  const ITEMIDLIST *pidlTargetFolder; // esi
  LPCWSTR *v6; // eax
  HRESULT v7; // esi
  BOOL v8; // esi
  const ITEMIDLIST *v9; // esi
  LPCWSTR *v10; // eax
  HRESULT v11; // esi
  unsigned int v13; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-1Ch]
  void (__stdcall *v15)(LPVOID); // [esp+10h] [ebp-10h] BYREF
  const struct _PERSIST_FOLDER_TARGET_INFO *v16; // [esp+14h] [ebp-Ch] BYREF
  unsigned __int16 *v17; // [esp+18h] [ebp-8h] BYREF

  v17 = (unsigned __int16 *)a3;
  Shortcut = -2147024809;
  v16 = a4;
  if ( pbc && SHSkipJunction(pbc, &CLSID_FolderShortcut) )
    return Shortcut;
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 4));
  if ( v17 )
    Shortcut = SHILClone((_DWORD *)this + 16, v17, -2147024809);
  if ( a4 && a4->pidlTargetFolder )
  {
    if ( Shortcut < 0 )
      return Shortcut;
    Shortcut = SHILClone((_DWORD *)this + 18, &a4->pidlTargetFolder->mkid.cb, Shortcut);
    if ( Shortcut < 0 )
      return Shortcut;
    if ( *((_WORD *)this + 64) )
      goto LABEL_23;
    pidlTargetFolder = v16->pidlTargetFolder;
    *((_WORD *)this + 64) = 0;
    if ( pidlTargetFolder )
    {
      v17 = 0;
      v6 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
      v7 = SHGetPathFromIDListAlloc(pidlTargetFolder, v6, 2);
      if ( v7 >= 0 )
        v7 = StringCchCopyW(260, (char *)this + 128, v17, v13, v14);
      v8 = v7 >= 0;
      if ( v17 )
      {
        v16 = (const struct _PERSIST_FOLDER_TARGET_INFO *)v17;
        v15 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
      }
      goto LABEL_22;
    }
  }
  else
  {
    if ( Shortcut < 0 )
      return Shortcut;
    if ( *((_WORD *)this + 64) )
      goto LABEL_23;
    v9 = (const ITEMIDLIST *)*((_DWORD *)this + 16);
    *((_WORD *)this + 64) = 0;
    if ( v9 )
    {
      v17 = 0;
      v10 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
      v11 = SHGetPathFromIDListAlloc(v9, v10, 2);
      if ( v11 >= 0 )
        v11 = StringCchCopyW(260, (char *)this + 128, v17, v13, v14);
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v17);
      v8 = v11 >= 0;
      goto LABEL_22;
    }
  }
  v8 = 0;
LABEL_22:
  Shortcut = v8 ? 0 : -2147467259;
LABEL_23:
  if ( Shortcut >= 0 )
  {
    Shortcut = CFolderShortcut::_LoadShortcut((CFolderShortcut *)((char *)this - 4));
    if ( Shortcut >= 0 )
      return 0;
  }
  return Shortcut;
}
