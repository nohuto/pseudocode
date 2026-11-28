/*
 * XREFs of ?ParseDisplayName@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BB87D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9446 (-_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9927 (-_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z.c)
 */

int __stdcall CFolderShortcut::ParseDisplayName(
        CFolderShortcut *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int Folder; // esi
  int (__thiscall *v8)(_DWORD, _DWORD, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *); // ecx
  struct IBindCtx *v10; // [esp+1Ch] [ebp-8h] BYREF

  v10 = a3;
  *a6 = 0;
  Folder = CFolderShortcut::_GetFolder(this, 0);
  if ( Folder >= 0 )
  {
    Folder = CFolderShortcut::_PreBindCtxHelper(this, &v10);
    if ( Folder >= 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**((_DWORD **)this + 20) + 12);
      Folder = v8(v8, *((_DWORD *)this + 20), a2, v10, a4, a5, a6, a7);
      CFolderShortcut::_CleanUpBindCtx(this, &v10);
    }
  }
  return Folder;
}
