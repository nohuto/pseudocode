/*
 * XREFs of ?BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB7080
 * Callers:
 *     ?BindToStorage@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB7120 (-BindToStorage@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9446 (-_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9927 (-_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z.c)
 *     ?_ShouldResolveOnBindToObject@CFolderShortcut@@AAEHPAUIBindCtx@@@Z @ 0x69BB996C (-_ShouldResolveOnBindToObject@CFolderShortcut@@AAEHPAUIBindCtx@@@Z.c)
 */

int __stdcall CFolderShortcut::BindToObject(
        CFolderShortcut *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ShouldResolveOnBindToObject; // eax
  int Folder; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **); // ecx
  struct IBindCtx *v9; // [esp+14h] [ebp-8h] BYREF

  v9 = a3;
  ShouldResolveOnBindToObject = CFolderShortcut::_ShouldResolveOnBindToObject(this, a3);
  Folder = CFolderShortcut::_GetFolder(this, ShouldResolveOnBindToObject);
  if ( Folder >= 0 )
  {
    Folder = CFolderShortcut::_PreBindCtxHelper(this, &v9);
    if ( Folder >= 0 )
    {
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(**((_DWORD **)this + 20) + 20);
      Folder = v7(v7, *((_DWORD *)this + 20), a2, v9, a4, a5);
      CFolderShortcut::_CleanUpBindCtx(this, &v9);
    }
  }
  return Folder;
}
