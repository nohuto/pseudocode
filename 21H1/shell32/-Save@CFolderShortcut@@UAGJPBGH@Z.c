/*
 * XREFs of ?Save@CFolderShortcut@@UAGJPBGH@Z @ 0x69BB8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathFindCLSIDExtension@8 @ 0x69A65F52 (_PathFindCLSIDExtension@8.c)
 *     ?CreateFolderDesktopIni@@YGHPBG@Z @ 0x69BB71F3 (-CreateFolderDesktopIni@@YGHPBG@Z.c)
 *     ?PathStripTrailingDots@@YGXPAG@Z @ 0x69BB886F (-PathStripTrailingDots@@YGXPAG@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AAEJH@Z @ 0x69BB9675 (-_GetTargetIDList@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::Save(CFolderShortcut *this, unsigned __int16 *a2, int a3)
{
  BOOL v3; // edi
  int TargetIDList; // ebx
  struct IShellFolder *v5; // ecx
  const ITEMIDLIST *v6; // edx
  int v7; // ebx
  _WORD *v8; // ecx
  _WORD *v9; // edx
  size_t v12; // [esp-8h] [ebp-22Ch]
  size_t v13; // [esp-8h] [ebp-22Ch]
  unsigned int v14; // [esp+0h] [ebp-224h]
  const WCHAR *v15; // [esp+0h] [ebp-224h]
  const WCHAR *v16; // [esp+0h] [ebp-224h]
  unsigned __int16 *v17; // [esp+4h] [ebp-220h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-214h] BYREF
  struct IBindCtx v19; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+18h] [ebp-20Ch] BYREF

  v3 = 0;
  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)((char *)this - 16), 0);
  ppidl = 0;
  if ( TargetIDList < 0 )
    goto LABEL_27;
  if ( SHGetSpecialFolderLocation(0, 1, &ppidl) >= 0 )
  {
    if ( ILIsEqual(*((LPCITEMIDLIST *)this + 14), ppidl) )
      TargetIDList = -2147024809;
    CoTaskMemFree(ppidl);
  }
  if ( TargetIDList >= 0
    && (v6 = (const ITEMIDLIST *)*((_DWORD *)this + 14),
        v19.__vftable = 0,
        _GetAttributesFromFolderAndIDList(v6, 0, v5, (IShellFolder *)0x20000000, &v19, v14, (unsigned int *)v17),
        v19.__vftable) )
  {
    v7 = StringCchCopyW(260, (char *)pszPath, a2, v14, v17);
    if ( v7 >= 0 )
    {
      if ( PathFindCLSIDExtension(pszPath, 0) )
        PathRemoveExtensionW(pszPath);
      PathStripTrailingDots(pszPath);
      v9 = v8 + 1;
      while ( *v8++ )
        ;
      if ( (unsigned int)(v8 - v9) > 0xF7 )
        v7 = -2147417803;
      if ( v7 >= 0 )
      {
        if ( !PathIsDirectoryW(pszPath) )
          v3 = STORAGE_SHCreateDirectory(0, pszPath) == 0;
        CreateFolderDesktopIni(pszPath);
        v7 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IBindCtx *))this + 18))(
               ***((_DWORD ***)this + 18),
               *((_DWORD *)this + 18),
               &_GUID_0000010b_0000_0000_c000_000000000046,
               &v19);
        if ( v7 < 0 )
          goto LABEL_25;
        HIDWORD(v12) = L"target.lnk";
        LODWORD(v12) = 260;
        if ( PathCchAppend(pszPath, v12, v15) < 0 )
        {
          v7 = -2147024690;
        }
        else
        {
          v7 = (*((int (__thiscall **)(_DWORD, IBindCtx_vtbl *, WCHAR *, int))v19.QueryInterface + 6))(
                 *((_DWORD *)v19.QueryInterface + 6),
                 v19.__vftable,
                 pszPath,
                 a3);
          PathRemoveFileSpecW(pszPath);
          if ( v7 >= 0 && a3 )
            Str_SetPtrW((LPWSTR *)this + 21, pszPath);
        }
        (*((void (__thiscall **)(_DWORD, IBindCtx_vtbl *))v19.QueryInterface + 2))(
          *((_DWORD *)v19.QueryInterface + 2),
          v19.__vftable);
        if ( v7 < 0 )
        {
LABEL_25:
          if ( v3 )
            RemoveDirectoryW(pszPath);
        }
      }
    }
  }
  else
  {
LABEL_27:
    v7 = StringCchCopyW(260, (char *)pszPath, a2, v14, v17);
    if ( v7 >= 0 )
    {
      HIDWORD(v13) = L".lnk";
      LODWORD(v13) = 260;
      PathCchRenameExtension(pszPath, v13, v16);
      v7 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IBindCtx *))this + 18))(
             ***((_DWORD ***)this + 18),
             *((_DWORD *)this + 18),
             &_GUID_0000010b_0000_0000_c000_000000000046,
             &v19);
      if ( v7 >= 0 )
      {
        v7 = (*((int (__thiscall **)(_DWORD, IBindCtx_vtbl *, WCHAR *, int))v19.QueryInterface + 6))(
               *((_DWORD *)v19.QueryInterface + 6),
               v19.__vftable,
               pszPath,
               a3);
        (*((void (__thiscall **)(_DWORD, IBindCtx_vtbl *))v19.QueryInterface + 2))(
          *((_DWORD *)v19.QueryInterface + 2),
          v19.__vftable);
      }
    }
  }
  return v7;
}
