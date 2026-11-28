/*
 * XREFs of ?_ShouldResolveOnBindToObject@CFolderShortcut@@AAEHPAUIBindCtx@@@Z @ 0x69BB996C
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB7080 (-BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x69AAEFD8 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     ?_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z @ 0x69BB97F7 (-_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z.c)
 */

int __thiscall CFolderShortcut::_ShouldResolveOnBindToObject(CFolderShortcut *this, struct IBindCtx *a2)
{
  int v2; // ebx
  IBindCtx_vtbl *v3; // eax
  unsigned int v6[8]; // [esp+18h] [ebp-230h] BYREF
  WCHAR pszPath[262]; // [esp+38h] [ebp-210h] BYREF

  v2 = 0;
  if ( CFolderShortcut::_GetTargetPath(this, pszPath, (unsigned int)this) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
      {
        if ( a2 )
        {
          if ( BindCtx_ContainsObject((int)a2, (int)L"Force Folder Shortcut Resolve") )
          {
            memset(v6, 0, sizeof(v6));
            v3 = a2->__vftable;
            v2 = 1;
            v6[0] = 32;
            if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), struct IBindCtx *, unsigned int *))v3->GetBindOptions)(
                   v3->GetBindOptions,
                   a2,
                   v6) >= 0 )
              *((_DWORD *)this + 32) |= v6[4];
          }
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
