/*
 * XREFs of ?_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z @ 0x69AAD7D5
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z @ 0x69AADC90 (-_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ApplyChangesToBag@CFolderCustomize@@AAEJPAUHWND__@@PAUIPropertyBag@@H@Z @ 0x69AAD8F4 (-_ApplyChangesToBag@CFolderCustomize@@AAEJPAUHWND__@@PAUIPropertyBag@@H@Z.c)
 *     ?_DeleteCustomizationInBag@CFolderCustomize@@AAEXPAUIPropertyBag@@@Z @ 0x69AADB4A (-_DeleteCustomizationInBag@CFolderCustomize@@AAEXPAUIPropertyBag@@@Z.c)
 *     ?_DirTouch@CFolderCustomize@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AADB8B (-_DirTouch@CFolderCustomize@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z @ 0x69AADFB1 (-_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z.c)
 */

int __thiscall CFolderCustomize::_ApplyChanges(CFolderCustomize *this, HWND hDlg)
{
  int v3; // eax
  CFolderCustomize *v4; // ecx
  HWND DlgItem; // eax
  CFolderCustomize *v6; // ecx
  LPARAM v8; // [esp+0h] [ebp-18h]
  IPropertyBag *propBag; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v3 = *((_DWORD *)this + 270);
  if ( v3 )
  {
    if ( v3 == 1 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 8) + 24))(
        *(_DWORD *)(**((_DWORD **)this + 8) + 24),
        *((_DWORD *)this + 8));
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, char *, _DWORD))(**((_DWORD **)this + 8) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 8) + 12),
      *((_DWORD *)this + 8),
      (char *)this + 556,
      *((_DWORD *)this + 269));
  }
  if ( CFolderCustomize::_GetPropBagForDesktopIni(this, &propBag) >= 0 )
  {
    CFolderCustomize::_ApplyChangesToBag(this, hDlg, propBag, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
      propBag->Release,
      propBag);
    CFolderCustomize::_DirTouch(v4, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 3));
  }
  if ( SHGetViewStatePropertyBag(
         *((LPCITEMIDLIST *)this + 3),
         L"Shell",
         0x10u,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppv) >= 0 )
  {
    DlgItem = GetDlgItem(hDlg, 14177);
    if ( (unsigned int)SendMessageW(DlgItem, 0xF0u, 0LL, v8) == 1 )
    {
      CFolderCustomize::_DeleteCustomizationInBag(v6, *((struct IPropertyBag **)this + 4));
      CFolderCustomize::_ApplyChangesToBag(this, hDlg, (IPropertyBag *)ppv, *((_DWORD *)this + 7));
    }
    else
    {
      CFolderCustomize::_DeleteCustomizationInBag(v6, (struct IPropertyBag *)ppv);
      CFolderCustomize::_ApplyChangesToBag(this, hDlg, *((IPropertyBag **)this + 4), *((_DWORD *)this + 7));
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return 0;
}
