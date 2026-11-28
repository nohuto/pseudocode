/*
 * XREFs of ?_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9446
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB7080 (-BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?ParseDisplayName@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BB87D0 (-ParseDisplayName@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_BindFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB92F7 (-_BindFolder@CFolderShortcut@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRemoveSkipBindCtx@@YGXPAUIBindCtx@@PAUIUnknown@@@Z @ 0x69BB8A49 (-SHRemoveSkipBindCtx@@YGXPAUIBindCtx@@PAUIUnknown@@@Z.c)
 */

int __thiscall CFolderShortcut::_CleanUpBindCtx(CFolderShortcut *this, struct IBindCtx **a2)
{
  SHRemoveSkipBindCtx((int)*a2, (int)this);
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), _DWORD))(*a2)->Release)((*a2)->Release, *a2);
  *a2 = 0;
  return 0;
}
